#include <Arduino.h>
#include <zephyr/kernel.h>

#define STACK_SIZE 1024
#define PRIORITY 5

K_THREAD_STACK_DEFINE(sensor_stack, STACK_SIZE);
struct k_thread sensor_thread;

void sensor_task(void *, void *, void *)
{
    while (1) {
        printk("Sensor task: reading sensor\n");
        k_msleep(500);
    }
}

void setup()
{
    Serial.begin(115200);

    k_thread_create(
        &sensor_thread,
        sensor_stack,
        STACK_SIZE,
        sensor_task,
        NULL, NULL, NULL,
        PRIORITY,
        0,
        K_NO_WAIT
    );
}

void loop()
{
    Serial.println("Main task: running");
    k_msleep(1000);
}
