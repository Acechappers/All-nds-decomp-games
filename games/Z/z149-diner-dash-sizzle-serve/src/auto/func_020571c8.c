/* compiler: 2.0/sp1p5 -pid */
#include "m2c.h"

void *_Z22__DecodeUnsignedNumberPcPm(void *, void *); /* extern */

void func_020571c8(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s8 var_r0;
    s8 var_r2;
    s8 var_r2_2;
    u8 temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    temp_r0 = M2C_FIELD(temp_r1, volatile u8 *, 0);
    temp_r4 = temp_r0 & 0x40;
    if (temp_r4 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, volatile s8 *, 0x6B) = var_r2;
    if (temp_r0 & 0x20) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    temp_r5                              = temp_r0 & 0x80;
    M2C_FIELD(arg0, volatile s8 *, 0x6A) = var_r2_2;
    if (temp_r5 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, volatile s8 *, 0x6C)  = var_r0;
    M2C_FIELD(arg0, volatile u16 *, 0x68) = (u16) (M2C_FIELD(temp_r1, volatile u8 *, 1) * 0x10);
    M2C_FIELD(arg0, volatile u16 *, 0x68) = (u16) (M2C_FIELD(arg0, volatile u16 *, 0x68) | 0x4000);
    temp_r0_2                             = _Z22__DecodeUnsignedNumberPcPm(temp_r1 + 2, arg0 + 0x60);
    if (temp_r4 != 0) {
        _Z22__DecodeUnsignedNumberPcPm(temp_r0_2, arg0 + 0x64);
    }
    if (temp_r4 != 0) {
        if (temp_r5 != 0) {
            M2C_FIELD(arg0, volatile s32 *, 0x18) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x38);
        } else {
            M2C_FIELD(arg0, volatile s32 *, 0x18) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x48);
        }
        return;
    }
    M2C_FIELD(arg0, volatile s32 *, 0x18) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x14);
}
