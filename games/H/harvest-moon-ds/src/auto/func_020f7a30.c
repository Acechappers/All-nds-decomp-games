#include "m2c.h"

void func_020f7a30(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xF0);
    arg1 -= 0x8000;
    arg2 -= 0x6000;
    if (arg1 < temp_r3) {
        arg1 = temp_r3;
    } else {
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 0xF8);
        if (temp_r3_2 < arg1) {
            arg1 = temp_r3_2;
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    temp_r1                   = M2C_FIELD(arg0, s32 *, 0xF4);
    if (arg2 < temp_r1) {
        arg2 = temp_r1;
    } else {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xFC);
        if (temp_r1_2 < arg2) {
            arg2 = temp_r1_2;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
