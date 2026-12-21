#include "m2c.h"

M2C_UNK func_02006134(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_020cc6d0(void *arg0) {
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r6 = M2C_FIELD(arg0, s32 *, 0x84) + ((M2C_FIELD(arg0, s32 *, 0x6C) + (M2C_FIELD(arg0, s32 *, 0x70) << 5)) * 2);
    var_r8 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x78) > 0) {
        do {
            var_r9 = var_r6;
            var_r7 = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x74) > 0) {
                do {
                    func_02006134(0, var_r9, 4);
                    var_r7 += 1;
                    var_r9 += 2;
                } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x74));
            }
            var_r8 += 1;
            var_r6 += 0x40;
        } while (var_r8 < (s32) M2C_FIELD(arg0, s32 *, 0x78));
    }
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
