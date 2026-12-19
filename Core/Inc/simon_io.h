/* ===== ALEX CODE START ============================================================================================ */

#include "stm32h5xx_hal.h"

// LED Macros

#define LED_PORT_RED          GPIOC
#define LED_PORT_BLUE         GPIOB
#define LED_PORT_GREEN        GPIOB
#define LED_PORT_YELLOW       GPIOB

#define LED_MODER_RED         GPIO_MODER_MODE11
#define LED_MODER_BLUE        GPIO_MODER_MODE8
#define LED_MODER_GREEN       GPIO_MODER_MODE12
#define LED_MODER_YELLOW      GPIO_MODER_MODE13

#define LED_MODER_OUT_RED     GPIO_MODER_MODE11_0 // Output (01)
#define LED_MODER_OUT_BLUE    GPIO_MODER_MODE8_0  // Output (01)
#define LED_MODER_OUT_GREEN   GPIO_MODER_MODE12_0 // Output (01)
#define LED_MODER_OUT_YELLOW  GPIO_MODER_MODE13_0 // Output (01)

#define LED_BIT_RED           GPIO_ODR_OD11
#define LED_BIT_BLUE          GPIO_ODR_OD8
#define LED_BIT_GREEN         GPIO_ODR_OD12
#define LED_BIT_YELLOW        GPIO_ODR_OD13

// Button Macros

#define BTN_PORT_RED          GPIOC
#define BTN_PORT_BLUE         GPIOC
#define BTN_PORT_GREEN        GPIOC
#define BTN_PORT_YELLOW       GPIOC

#define BTN_MODER_RED         GPIO_MODER_MODE2
#define BTN_MODER_BLUE        GPIO_MODER_MODE3
#define BTN_MODER_GREEN       GPIO_MODER_MODE4
#define BTN_MODER_YELLOW      GPIO_MODER_MODE5

                              // Already in input mode (00)

#define BTN_PUPDR_RED         GPIO_PUPDR_PUPD2
#define BTN_PUPDR_BLUE        GPIO_PUPDR_PUPD3
#define BTN_PUPDR_GREEN       GPIO_PUPDR_PUPD4
#define BTN_PUPDR_YELLOW      GPIO_PUPDR_PUPD5

#define BTN_PUPDR_PD_RED      GPIO_PUPDR_PUPD2_1 // Pull-down (10)
#define BTN_PUPDR_PD_BLUE     GPIO_PUPDR_PUPD3_1 // Pull-down (10)
#define BTN_PUPDR_PD_GREEN    GPIO_PUPDR_PUPD4_1 // Pull-down (10)
#define BTN_PUPDR_PD_YELLOW   GPIO_PUPDR_PUPD5_1 // Pull-down (10)

#define BTN_BIT_RED           GPIO_IDR_ID2
#define BTN_BIT_BLUE          GPIO_IDR_ID3
#define BTN_BIT_GREEN         GPIO_IDR_ID4
#define BTN_BIT_YELLOW        GPIO_IDR_ID5

/**
* Sets up GPIO for the red, blue, green, and yellow LEDs, and turns them all on.
*/
void init_leds();

/**
* Sets an LED to be on or off.
* @param color The LED to set ('r', 'b', 'g', 'y' for red, blue, green, yellow).
* @param on 1 to turn the LED on, 0 to turn it off.
*/
void set_led(char color, int on);

/**
* Sets all LEDs to be on or off.
* @param on 1 to turn all LEDs on, 0 to turn them all off.
*/
void set_all_leds(int on);

/**
* Sets up GPIO for the red, blue, green, and yellow buttons.
*/
void init_buttons();

/**
* Reads whether a button is pressed.
* @param color The button to read ('r', 'b', 'g', 'y' for red, blue, green, yellow).
* @return 1 if the button is pressed, or 0 if it's not pressed.
*/
int read_button(char color);

/**
* Returns the color of the pressed button. If multiple buttons are pressed, prioritizes in the
* following order: Red, Blue, Green, Yellow.
* @return 'r', 'b', 'g', 'y', or ' ' if no button is pressed.
*/
char pressed_button();

/* ===== ALEX CODE END ============================================================================================== */