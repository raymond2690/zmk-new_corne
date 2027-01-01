/*
 * Where the lights are on the Eyelash Corne, for the zmk-pro-rgb module.
 * Each half has one light under each letter column: light 0 is the inner
 * column (T/G/B and Y/H/N), light 5 the outer one. Each table has one entry
 * per key position, in keymap order.
 */
#pragma once
#include <zephyr/kernel.h>

/* Which light sits under each key */
/* The left (central) half also receives the right half's key presses. Ignore
 * them there (255 = no light), so typing on one side only lights that side. */
#if IS_ENABLED(CONFIG_ZMK_SPLIT_ROLE_CENTRAL)
#define R(light) 255
#else
#define R(light) (light)
#endif

const uint8_t key_to_led[48] = {
    5, 4, 3, 2, 1, 0, 0, R(0), R(1), R(2), R(3), R(4), R(5),
    5, 4, 3, 2, 1, 0, 0, 0, 0, R(0), R(1), R(2), R(3), R(4), R(5),
    5, 4, 3, 2, 1, 0, 0, 0, R(0), R(1), R(2), R(3), R(4), R(5),
    2, 1, 0, R(0), R(1), R(2),
};

/* Column counted from the outer edge, so sweeps travel from the centre out */
const uint8_t key_col[48] = {
    0, 1, 2, 3, 4, 5, 5, 5, 4, 3, 2, 1, 0,
    0, 1, 2, 3, 4, 5, 5, 5, 5, 5, 4, 3, 2, 1, 0,
    0, 1, 2, 3, 4, 5, 5, 5, 5, 4, 3, 2, 1, 0,
    3, 4, 5, 5, 4, 3,
};

/* One row: each light covers a whole column */
const uint8_t key_row[48] = {0};
