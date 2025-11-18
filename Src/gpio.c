/*
 * gpio.c
 *
 * Created on: Nov 14, 2025
 * Author: black
 */

#include "gpio.h"

// RCC AHBENR clock enable bits (AHB peripheral clock enable register)
#define GPIOAEN (1U<<17)
#define GPIOBEN (1U<<18)
#define GPIOCEN (1U<<19)

// Pin definitions (bit masks)
#define GPIOA8      (1U<<8)
#define GPIOB5      (1U<<5)
#define GPIOC13     (1U<<13)
#define GPIOA5      (1U<<5) // Green LED pin (LD2)

// Pin allocation
#define RED_LED     GPIOA8
#define BLUE_LED    GPIOB5
#define USER_BUTTON GPIOC13
#define USER_LED    GPIOA5

// --- INITIALIZATION FUNCTION ---
void gpio_init (void){

    /* Enable Clock for GPIO Ports A, B, and C */
    RCC |= GPIOAEN;
    RCC |= GPIOBEN;
    RCC |= GPIOCEN;

    /* Set Pin Modes (MODER) */
    // MODER: 00=Input, 01=Output, 10=Alternate, 11=Analog

    // 1. Green LED (LD2) - PA5 -> Output (01)
    // Bits 11:10
    GPIOA_MODER &= ~(1U<<11); // Reset bit 11
    GPIOA_MODER |= (1U<<10);  // Set bit 10

    // 2. Red LED (RED_LED) - PA8 -> Output (01)
    // Bits 17:16
    GPIOA_MODER &= ~(1U<<17); // Reset bit 17
    GPIOA_MODER |= (1U<<16);  // Set bit 16

    // 3. Blue LED (BLUE_LED) - PB5 -> Output (01)
    // Bits 11:10
    GPIOB_MODER &= ~(1U<<11); // Reset bit 11
    GPIOB_MODER |= (1U<<10);  // Set bit 10

    // 4. User Button (USER_BUTTON) - PC13 -> Input (00)
    // Bits 27:26
    GPIOC_MODER &= ~(1U<<27); // Reset bit 27
    GPIOC_MODER &= ~(1U<<26); // Reset bit 26
}


// --- LED CONTROL FUNCTIONS ---

void user_led_on (void){
    GPIOA_ODR |= USER_LED;
}

void user_led_off (void){
    GPIOA_ODR &= ~(USER_LED);
}


void red_led_on (void){
    GPIOA_ODR |= RED_LED;
}

void red_led_off (void){
    GPIOA_ODR &= ~(RED_LED);
}

void blue_led_on (void){
    GPIOB_ODR |= BLUE_LED;
}

void blue_led_off (void){
    GPIOB_ODR &= ~(BLUE_LED);
}

// --- TOGGLE FUNCTION ---
void led_toggle (void){
    // Toggles the Green LED (PA5)
    GPIOA_ODR ^= USER_LED;

    led_dely();
}

// --- APPLICATION LOGIC ---

void prgrm_state_set (int * prgm_state){
    // Check button state (Active Low)
    if(!(GPIOC_IDR & USER_BUTTON )){
        if(*prgm_state == OFF){
            *prgm_state = ON;
            led_dely(); // Simple debounce
        }else if(*prgm_state == ON){
            *prgm_state = OFF;
            led_dely(); // Simple debounce
        }
    }
}

void prgrm_state_disply(int*prgm_state){
    if(*prgm_state == OFF){
        user_led_on();
        red_led_off();
        blue_led_off();
    } else if (*prgm_state == ON){
        user_led_off();
        red_led_on();
        blue_led_on ();
    }
}

void led_dely(void){
    // Simple software delay
    for (int i=0; i<150000; i++);
}
