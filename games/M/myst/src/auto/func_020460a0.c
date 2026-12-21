/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020202c4(s32, s32);                    /* extern */
M2C_UNK func_02022ce0(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_02023024(M2C_UNK, s32 *, s32 *);       /* extern */
extern s32 data_020fc62c;
extern s32 data_020fc644;

s32 func_020460a0(void *arg0) {
    s32 sp4;
    s32 sp0;
    s16 temp_r0;
    s16 temp_r2;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r1;

    func_02023024(0x2C, &sp4, &sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x14);
    if (((s32) temp_r0 > sp4) && ((s32) temp_r0 < (s32) (sp4 + 0x40))) {
        temp_r2 = M2C_FIELD(arg0, s16 *, 0x16);
        if (((s32) temp_r2 > sp0) && ((s32) temp_r2 < (s32) (sp0 + 0x40))) {
            var_r4 = temp_r2 - 0x3C;
            if (var_r4 < 0) {
                var_r4 = 0;
            }
            var_r5 = temp_r0 - 0x28;
            if (data_020fc62c != 0xB) {
                if (var_r4 > 0x8C) {
                    var_r4 = 0x8C;
                }
                if (var_r5 < 0) {
                    var_r5 = 0;
                }
                if (var_r5 > 0x100) {
                    var_r5 = 0x100;
                }
            } else {
                if (data_020fc644 != 0) {
                    var_r4 = (s32) (var_r4 + ((u32) var_r4 >> 0x1F)) >> 1;
                    var_r5 = (s32) (var_r5 + ((u32) var_r5 >> 0x1F)) >> 1;
                    if (var_r4 > 0x50) {
                        var_r4 = 0x50;
                    }
                } else {
                    temp_r1 = var_r4 * 3;
                    var_r4  = (s32) (temp_r1 + (temp_r1 >> 0x1F)) >> 1;
                    var_r5  = (s32) (var_r5 + ((u32) var_r5 >> 0x1F)) >> 1;
                    if (var_r4 > 0xD8) {
                        var_r4 = 0xD8;
                    }
                }
                if (var_r5 < 0) {
                    var_r5 = 0;
                }
                if (var_r5 > 0xE0) {
                    var_r5 = 0xE0;
                }
            }
            func_02022ce0(0x2C, temp_r0 - 0x20, temp_r2 - 0x20);
            func_020202c4(var_r5, var_r4);
            return 1;
        }
    }
    return 0;
}
