#include <Arduino.h>
#include <zephyr/kernel.h>

// Thread configuration
#define STACK_SIZE 1024
#define RED_PRIORITY 7
#define GREEN_PRIORITY 3

// Allocate thread stacks statically
K_THREAD_STACK_DEFINE(red_stack, STACK_SIZE);
K_THREAD_STACK_DEFINE(green_stack, STACK_SIZE);

// Thread control blocks
struct k_thread red_thread;
struct k_thread green_thread;

// Thread 1: Red LED
void red_led_task(void *, void *, void *)
{
  while (true){
    digitalWrite(LED3_R, HIGH);
    k_msleep(200);

    digitalWrite(LED3_R, LOW);
    k_msleep(200);
  }
}

// Thread 2: Green LED
void green_led_task(void *, void *, void *)
{
  while(true){
    digitalWrite(LED4_G, HIGH);
    k_msleep(750);

    digitalWrite(LED4_G, LOW);
    k_msleep(750);
  }
}

void setup() {
  pinMode(LED3_R, OUTPUT);
  pinMode(LED4_G, OUTPUT);

  digitalWrite(LED3_R, LOW);
  digitalWrite(LED4_G, LOW);

  // create red led thread
  k_thread_create (
    &red_thread,
    red_stack,
    K_THREAD_STACK_SIZEOF(red_stack),
    red_led_task,
    NULL, NULL, NULL,
    RED_PRIORITY,
    0,
    K_NO_WAIT
  );

  // create red led thread
  k_thread_create (
    &green_thread,
    green_stack,
    K_THREAD_STACK_SIZEOF(green_stack),
    green_led_task,
    NULL, NULL, NULL,
    GREEN_PRIORITY,
    0,
    K_NO_WAIT
  );
}

void loop() {
  // remains available
  k_msleep(1000);
}
