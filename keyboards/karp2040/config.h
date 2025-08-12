// Copyright 2023 Jon Mereria (@makgyber)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

/*
 * Feature disable options
 *  These options are also useful to firmware size reduction.
 */

/* disable debug print */
//#define NO_DEBUG

/* disable print */
//#define NO_PRINT

/* disable action features */
//#define NO_ACTION_LAYER
//#define NO_ACTION_TAPPING
//#define NO_ACTION_ONESHOT
// #define RGBLED_NUM 1
#define ONESHOT_TAP_TOGGLE 5  /* Tapping this number of times holds the key until tapped once again. */
#define ONESHOT_TIMEOUT 5000
#define WS2812_DI_PIN GP16
#define RGBLIGHT_LED_COUNT 1

// #define RGBW
// #define LED_LAYOUT(L0) { L0 }

#define RGBLIGHT_LAYERS

#define RGBLIGHT_MAX_LAYERS 32

#define RGBLIGHT_LAYERS_OVERRIDE_RGB_OFF
