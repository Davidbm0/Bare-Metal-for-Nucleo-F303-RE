/*
 * gpio.h
 *
 *  Created on: Nov 14, 2025
 *      Author: black
 */
#ifndef GPIO_H_
#define GPIO_H_
#include "base.h"
// --- GPIOA REGISTERS ---

// GPIOx_MODER (Mode Register) - Address offset: 0x00
#define GPIOA_MODER_OFFSET     	 (0x00UL)
#define GPIOA_MODER              (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_MODER_OFFSET))
#define GPIOA_OTYPER_OFFSET      (0x04UL)
#define GPIOA_OTYPER             (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_OTYPER_OFFSET))
#define GPIOA_OSPEEDR_OFFSET     (0x08UL)
#define GPIOA_OSPEEDR            (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_OSPEEDR_OFFSET))
#define GPIOA_PUPDR_OFFSET       (0x0CUL)
#define GPIOA_PUPDR              (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_PUPDR_OFFSET))
#define GPIOA_IDR_OFFSET         (0x10UL)
#define GPIOA_IDR                (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_IDR_OFFSET))
#define GPIOA_ODR_OFFSET         (0x14UL)
#define GPIOA_ODR                (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_ODR_OFFSET))
#define GPIOA_BSRR_OFFSET        (0x18UL)
#define GPIOA_BSRR               (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_BSRR_OFFSET))
#define GPIOA_LCKR_OFFSET        (0x1CUL)
#define GPIOA_LCKR               (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_LCKR_OFFSET))
#define GPIOA_AFRL_OFFSET        (0x20UL)
#define GPIOA_AFRL               (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_AFRL_OFFSET))
#define GPIOA_AFRH_OFFSET        (0x24UL)
#define GPIOA_AFRH               (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_AFRH_OFFSET))
#define GPIOA_BRR_OFFSET         (0x28UL)
#define GPIOA_BRR                (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_BRR_OFFSET))


// --- GPIOB REGISTERS ---
#define GPIOB_MODER_OFFSET     	 (0x00UL)
#define GPIOB_MODER              (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_MODER_OFFSET))
#define GPIOB_OTYPER_OFFSET      (0x04UL)
#define GPIOB_OTYPER             (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_OTYPER_OFFSET))
#define GPIOB_OSPEEDR_OFFSET     (0x08UL)
#define GPIOB_OSPEEDR            (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_OSPEEDR_OFFSET))
#define GPIOB_PUPDR_OFFSET       (0x0CUL)
#define GPIOB_PUPDR              (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_PUPDR_OFFSET))
#define GPIOB_IDR_OFFSET         (0x10UL)
#define GPIOB_IDR                (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_IDR_OFFSET))
#define GPIOB_ODR_OFFSET         (0x14UL)
#define GPIOB_ODR                (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_ODR_OFFSET))
#define GPIOB_BSRR_OFFSET        (0x18UL)
#define GPIOB_BSRR               (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_BSRR_OFFSET))
#define GPIOB_LCKR_OFFSET        (0x1CUL)
#define GPIOB_LCKR               (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_LCKR_OFFSET))
#define GPIOB_AFRL_OFFSET        (0x20UL)
#define GPIOB_AFRL               (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_AFRL_OFFSET))
#define GPIOB_AFRH_OFFSET        (0x24UL)
#define GPIOB_AFRH               (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_AFRH_OFFSET))
#define GPIOB_BRR_OFFSET         (0x28UL)
#define GPIOB_BRR                (*(volatile unsigned int *)(GPIOB_PERIPHERAL + GPIOB_BRR_OFFSET))


// --- GPIOC REGISTERS ---
#define GPIOC_MODER_OFFSET     	 (0x00UL)
#define GPIOC_MODER              (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_MODER_OFFSET))
#define GPIOC_OTYPER_OFFSET      (0x04UL)
#define GPIOC_OTYPER             (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_OTYPER_OFFSET))
#define GPIOC_OSPEEDR_OFFSET     (0x08UL)
#define GPIOC_OSPEEDR            (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_OSPEEDR_OFFSET))
#define GPIOC_PUPDR_OFFSET       (0x0CUL)
#define GPIOC_PUPDR              (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_PUPDR_OFFSET))
#define GPIOC_IDR_OFFSET         (0x10UL)
#define GPIOC_IDR                (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_IDR_OFFSET))
#define GPIOC_ODR_OFFSET         (0x14UL)
#define GPIOC_ODR                (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_ODR_OFFSET))
#define GPIOC_BSRR_OFFSET        (0x18UL)
#define GPIOC_BSRR               (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_BSRR_OFFSET))
#define GPIOC_LCKR_OFFSET        (0x1CUL)
#define GPIOC_LCKR               (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_LCKR_OFFSET))
#define GPIOC_AFRL_OFFSET        (0x20UL)
#define GPIOC_AFRL               (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_AFRL_OFFSET))
#define GPIOC_AFRH_OFFSET        (0x24UL)
#define GPIOC_AFRH               (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_AFRH_OFFSET))
#define GPIOC_BRR_OFFSET         (0x28UL)
#define GPIOC_BRR                (*(volatile unsigned int *)(GPIOC_PERIPHERAL + GPIOC_BRR_OFFSET))


// --- RCC REGISTER (Exemplu: Presupunem ca vrei AHB Bus Enable Register) ---

#define RCC_AHB_ENR_OFFSET 		 (0x14UL)
#define RCC 					(*(volatile unsigned int *)(RCC_PERIPHERAL + RCC_AHB_ENR_OFFSET))

/*function prototypes */

void gpio_init (void);
void red_led_on (void);
void red_led_off (void);
void blue_led_on (void);
void blue_led_off (void);
void led_toggle (void);
void prgrm_state_set (int * prgm_state);
void prgm_state_disply(int*prgrm_state);
void led_dely (void);

#endif
