/* ===== ALEX CODE START ============================================================================================ */

#include "simon_io.h"

void init_leds() {
    LED_PORT_RED->MODER &= ~LED_MODER_RED;          // Clear pin mode bits
    LED_PORT_RED->MODER |= LED_MODER_OUT_RED;       // Pin -> output
    LED_PORT_RED->ODR |= LED_BIT_RED;               // Initialize high (on)

    LED_PORT_BLUE->MODER &= ~LED_MODER_BLUE;        // Clear pin mode bits
    LED_PORT_BLUE->MODER |= LED_MODER_OUT_BLUE;     // Pin -> output
    LED_PORT_BLUE->ODR |= LED_BIT_BLUE;             // Initialize high (on)

    LED_PORT_GREEN->MODER &= ~LED_MODER_GREEN;      // Clear pin mode bits
    LED_PORT_GREEN->MODER |= LED_MODER_OUT_GREEN;   // Pin -> output
    LED_PORT_GREEN->ODR |= LED_BIT_GREEN;           // Initialize high (on)

    LED_PORT_YELLOW->MODER &= ~LED_MODER_YELLOW;    // Clear pin mode bits
    LED_PORT_YELLOW->MODER |= LED_MODER_OUT_YELLOW; // Pin -> output
    LED_PORT_YELLOW->ODR |= LED_BIT_YELLOW;         // Initialize high (on)
}

void set_led(char color, int on) {
    if (color == 'r' && on == 0) {
        LED_PORT_RED->ODR &= ~LED_BIT_RED;
    } else if (color == 'r' && on == 1) {
        LED_PORT_RED->ODR |= LED_BIT_RED;
    } else if (color == 'b' && on == 0) {
        LED_PORT_BLUE->ODR &= ~LED_BIT_BLUE;
    } else if (color == 'b' && on == 1) {
        LED_PORT_BLUE->ODR |= LED_BIT_BLUE;
    } else if (color == 'g' && on == 0) {
        LED_PORT_GREEN->ODR &= ~LED_BIT_GREEN;
    } else if (color == 'g' && on == 1) {
        LED_PORT_GREEN->ODR |= LED_BIT_GREEN;
    } else if (color == 'y' && on == 0) {
        LED_PORT_YELLOW->ODR &= ~LED_BIT_YELLOW;
    } else if (color == 'y' && on == 1) {
        LED_PORT_YELLOW->ODR |= LED_BIT_YELLOW;
    }
}

void set_all_leds(int on) {
    set_led('r', on);
    set_led('b', on);
    set_led('g', on);
    set_led('y', on);
}

void init_buttons() {
    BTN_PORT_RED->MODER &= ~BTN_MODER_RED;          // Clear pin mode bits
    BTN_PORT_RED->PUPDR &= ~BTN_PUPDR_RED;          // Same for PUPDR
    BTN_PORT_RED->PUPDR |= BTN_PUPDR_PD_RED;        // Set pull-down (10)

    BTN_PORT_BLUE->MODER &= ~BTN_MODER_BLUE;        // Clear pin mode bits
    BTN_PORT_BLUE->PUPDR &= ~BTN_PUPDR_BLUE;        // Same for PUPDR
    BTN_PORT_BLUE->PUPDR |= BTN_PUPDR_PD_BLUE;      // Set pull-down (10)

    BTN_PORT_GREEN->MODER &= ~BTN_MODER_GREEN;      // Clear pin mode bits
    BTN_PORT_GREEN->PUPDR &= ~BTN_PUPDR_GREEN;      // Same for PUPDR
    BTN_PORT_GREEN->PUPDR |= BTN_PUPDR_PD_GREEN;    // Set pull-down (10)

    BTN_PORT_YELLOW->MODER &= ~BTN_MODER_YELLOW;    // Clear pin mode bits
    BTN_PORT_YELLOW->PUPDR &= ~BTN_PUPDR_YELLOW;    // Same for PUPDR
    BTN_PORT_YELLOW->PUPDR |= BTN_PUPDR_PD_YELLOW;  // Set pull-down (10)
}

int read_button(char color) {
    switch (color) {
        case 'r':
            return (BTN_PORT_RED->IDR & BTN_BIT_RED) > 0;
        case 'b':
            return (BTN_PORT_BLUE->IDR & BTN_BIT_BLUE) > 0;
        case 'g':
            return (BTN_PORT_GREEN->IDR & BTN_BIT_GREEN) > 0;
        case 'y':
            return (BTN_PORT_YELLOW->IDR & BTN_BIT_YELLOW) > 0;
        default:
            return 0;
    }
}

char pressed_button() {
    if ((BTN_PORT_RED->IDR & BTN_BIT_RED) > 0) {
        return 'r';
    } else if ((BTN_PORT_BLUE->IDR & BTN_BIT_BLUE) > 0) {
        return 'b';
    } else if ((BTN_PORT_GREEN->IDR & BTN_BIT_GREEN) > 0) {
        return 'g';
    } else if ((BTN_PORT_YELLOW->IDR & BTN_BIT_YELLOW) > 0) {
        return 'y';
    } else {
        return ' ';
    }
}

/* ===== ALEX CODE END ============================================================================================== */