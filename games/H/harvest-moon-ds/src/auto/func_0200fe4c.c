/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200e44c();   /* extern */
M2C_UNK func_0202507c();    /* extern */

void func_0200fe4c(void *arg0) {
    M2C_UNK saved_reg_r4;
    M2C_UNK var_r4;
    s32 var_r5;
    u32 temp_r2;

    var_r4              = saved_reg_r4;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & 0x43) | 0x10;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 1;
    func_0200e44c(0x2F, 4, 0);
    M2C_FIELD(arg0, u8 *, 0x2C14) = 0U;
    temp_r2                       = M2C_FIELD(arg0, u32 *, 0x1DF4);
    var_r5                        = M2C_FIELD(arg0, s32 *, 0x1DF8);
    switch (temp_r2) {
        default:
            break;
        case 0:
            var_r4 = 0;
            break;
        case 1:
            var_r4                        = 1;
            M2C_FIELD(arg0, u8 *, 0x2C14) = 1U;
            break;
        case 2:
            M2C_FIELD(arg0, u8 *, 0x2C14) = 1U;
            var_r4                        = 2;
            break;
        case 3:
            var_r4 = 3;
            break;
        case 4:
            var_r4 = 4;
            break;
        case 5:
            if (var_r5 < 0x18) {
                var_r4 = 5;
            } else {
                var_r5 -= 0x18;
                var_r4 = 6;
            }
            break;
        case 6:
            var_r4 = 7;
            break;
        case 7:
            M2C_FIELD(arg0, u8 *, 0x2C14) = 1U;
            var_r4                        = 8;
            break;
        case 8:
            var_r4 = 9;
            break;
        case 9:
            var_r4 = 0xA;
            break;
        case 10:
            var_r4 = 0xB;
            break;
        case 11:
            var_r4 = 0xC;
            break;
        case 12:
            var_r4 = 0xD;
            break;
        case 13:
            var_r4 = 0xE;
            break;
        case 14:
            var_r4 = 0xF;
            break;
        case 15:
            if (var_r5 < 0x28) {
                var_r4 = 0x10;
            } else if (var_r5 < 0x50) {
                var_r5 -= 0x28;
                var_r4 = 0x11;
            } else {
                var_r5 -= 0x50;
                var_r4 = 0x12;
            }
            break;
        case 16:
            M2C_FIELD(arg0, u8 *, 0x2C14) = 1U;
            if (var_r5 < 0x28) {
                var_r4 = 0x13;
            } else if (var_r5 < 0x50) {
                var_r5 -= 0x28;
                var_r4 = 0x14;
            } else {
                var_r5 -= 0x50;
                var_r4 = 0x15;
            }
            break;
        case 17:
            M2C_FIELD(arg0, u8 *, 0x2C14) = 1U;
            if (var_r5 < 0x28) {
                var_r4 = 0x16;
            } else if (var_r5 < 0x50) {
                var_r5 -= 0x28;
                var_r4 = 0x17;
            } else {
                var_r5 -= 0x50;
                var_r4 = 0x18;
            }
            break;
    }
    func_0202507c(arg0 + 0x2C08, 2, var_r4);
    if (M2C_FIELD(arg0, u8 *, 0x2C14) != 0) {
        var_r5 += 1;
    }
    M2C_FIELD(arg0, s16 *, 0x2C12) = (s16) var_r5;
}
