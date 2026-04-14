#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/devicetree.h>
#include <zephyr/drivers/sensor.h>
#include <zephyr/logging/log.h>
#include <zephyr/sys/util.h>
#include <zephyr/types.h>
#include <stddef.h>

LOG_MODULE_REGISTER(main, LOG_LEVEL_INF);

const struct device *hx711_dev;

void measure(void)
{
    static struct sensor_value weight;
    int ret;

    ret = sensor_sample_fetch(hx711_dev);
    if (ret != 0)
    {
        LOG_ERR("Cannot take measurement: %d", ret);
    }
    else
    {
        sensor_channel_get(hx711_dev, SENSOR_CHAN_PRIV_START, &weight);//HX711_SENSOR_CHAN_WEIGHT
        LOG_INF("Weight: %d.%06d grams", weight.val1, weight.val2);
    }
}
void main(void)
{
    int calibration_weight = 1000; // grams
    hx711_dev = DEVICE_DT_GET_ANY(avia_hx711);

    __ASSERT(hx711_dev == NULL, "Failed to get device binding");

    LOG_INF("Device is %p, name is %s", hx711_dev, hx711_dev->name);
    LOG_INF("Calculating offset...");
    avia_hx711_tare(hx711_dev, 10);

    LOG_INF("Waiting for known weight of %d grams...",
            calibration_weight);

    // LOG_INF("Calculating slope...");

    // avia_hx711_calibrate(hx711_dev, calibration_weight, 10);
    
    while (true)
    {
        k_msleep(1000);
        measure();
    }
}
