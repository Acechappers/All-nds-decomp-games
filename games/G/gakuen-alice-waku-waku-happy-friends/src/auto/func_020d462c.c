/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0202a10c(s32, void *, u8, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_020d1e04(void *);                      /* extern */

void func_020d462c(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r2_2;
    void *temp_r1;
    void *var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x9D4) == -1) {
        M2C_FIELD(arg0, s32 *, 0x9D4) =
            func_0202a10c(M2C_FIELD(arg0, s32 *, 0x954), arg0 + 0x988, M2C_FIELD(arg0, u8 *, 0x989), 0x14, arg0 + 0x9D8, 0);
        if (M2C_FIELD(arg0, u8 *, 0x989) != 0) {
            return;
        }
        var_r3 = arg0 + 0x78;
        var_r2 = 2;
        do {
            var_r2 += 1;
            M2C_FIELD(M2C_FIELD(var_r3, void **, 0x2A0), s32 *, 0x18) = 0;
            var_r3 += 0x3C;
        } while (var_r2 < 4);
        func_020d1e04(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9D8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x9D4) = -1;
    var_r2_2                      = 1;
    M2C_FIELD(arg0, s32 *, 0x9D8) = 1;
    do {
        temp_r1 = arg0 + (var_r2_2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x968);
        var_r2_2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x964) = temp_r0;
    } while (var_r2_2 < 8);
}
