/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02026f4c(void *arg0, void *arg1) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, s32 *, 0x90);
    var_ip = 0;
    do {
        temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 0x3C);
        var_ip += 1;
        var_r2 += temp_r3;
    } while (var_ip < 6);
    var_ip_2 = 0;
    do {
        temp_r3_2 = M2C_FIELD((arg0 + (var_ip_2 * 0x10)), s32 *, 0x104);
        var_ip_2 += 1;
        var_r2 += temp_r3_2;
    } while (var_ip_2 < 6);
    var_ip_3 = 0;
    do {
        temp_r3_3 = M2C_FIELD((arg0 + (var_ip_3 * 4)), s32 *, 0x74);
        var_ip_3 += 1;
        var_r2 += temp_r3_3;
    } while (var_ip_3 < 4);
    M2C_FIELD(arg1, s32 *, 0)    = (s32) M2C_FIELD(arg0, s32 *, 0x9C);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, u16 *, 0xC8);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, u16 *, 0xCA);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(arg0, u8 *, 0xBC);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0xD8);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0xAC);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    M2C_FIELD(arg1, s32 *, 0x2C) = var_r2;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x8C);
    M2C_FIELD(arg1, s32 *, 0x34) = (s32) M2C_FIELD(arg0, u16 *, 0xDC);
    M2C_FIELD(arg1, s32 *, 0x38) = (s32) M2C_FIELD(arg0, u16 *, 0xDE);
    M2C_FIELD(arg1, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
    M2C_FIELD(arg1, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0xF0);
    M2C_FIELD(arg1, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg1, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0xF8);
}
