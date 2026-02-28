// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/* Base Layer */
    [0] = LAYOUT(
        /* Row 1: Numbers */
        KC_ESC,     KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC,  KC_BSPC,
        
        /* Row 2: Top Alphas */
        KC_TAB,     KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,    KC_QUOT, KC_ENT,
        
        /* Row 3: Middle Alphas */
        KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM,    KC_DOT,    KC_SLSH, KC_RSFT,    KC_GRV,
        
        /* Row 4: Bottom Row (Modifiers & Spacebars) */
        KC_LCTL, KC_LGUI, KC_LALT, 
        
        /* 7u Spacebar (Overlaps with split keys below) */
        KC_SPC,
        
        /* Split Spacebar Group (Overlaps with 7u Space above) */
        KC_SPC,  KC_SPC,  KC_SPC,
        
        /* Right Modifiers */
        KC_RALT, KC_RGUI, KC_APP,  KC_RCTL
    ),
    [1] = LAYOUT(
        /* Row 1: Numbers */
        KC_ESC,     KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC,  KC_BSPC,
        
        /* Row 2: Top Alphas */
        KC_TAB,     KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,    KC_QUOT, KC_ENT,
        
        /* Row 3: Middle Alphas */
        KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM,    KC_DOT,    KC_SLSH, KC_RSFT,    KC_GRV,
        
        /* Row 4: Bottom Row (Modifiers & Spacebars) */
        KC_LCTL, KC_LGUI, KC_LALT, 
        
        /* 7u Spacebar (Overlaps with split keys below) */
        KC_SPC,
        
        /* Split Spacebar Group (Overlaps with 7u Space above) */
        KC_SPC,  KC_SPC,  KC_SPC,
        
        /* Right Modifiers */
        KC_RALT, KC_RGUI, KC_APP,  KC_RCTL
    ),
    [2] = LAYOUT(
        /* Row 1: Numbers */
        KC_ESC,     KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC,  KC_BSPC,
        
        /* Row 2: Top Alphas */
        KC_TAB,     KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,    KC_QUOT, KC_ENT,
        
        /* Row 3: Middle Alphas */
        KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM,    KC_DOT,    KC_SLSH, KC_RSFT,    KC_GRV,
        
        /* Row 4: Bottom Row (Modifiers & Spacebars) */
        KC_LCTL, KC_LGUI, KC_LALT, 
        
        /* 7u Spacebar (Overlaps with split keys below) */
        KC_SPC,
        
        /* Split Spacebar Group (Overlaps with 7u Space above) */
        KC_SPC,  KC_SPC,  KC_SPC,
        
        /* Right Modifiers */
        KC_RALT, KC_RGUI, KC_APP,  KC_RCTL
    )
};
