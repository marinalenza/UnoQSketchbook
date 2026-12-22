import time
from arduino.app_utils import *

print("Hello world!")
led_state = False


def loop():
    """This function is called repeatedly by the App framework."""
    global led_state
    time.sleep(1)
    led_state = not led_state
    Bridge.call("set_led_state", led_state)

# See: https://docs.arduino.cc/software/app-lab/tutorials/getting-started/#app-run
App.run(user_loop=loop)
