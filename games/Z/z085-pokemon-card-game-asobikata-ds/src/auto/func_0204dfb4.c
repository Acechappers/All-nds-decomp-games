/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0204dfb4(void *arg0, s32 arg1) {
    s32 var_r3;
    s32 var_r4;
    void **temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2C) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x4C) != 1) {
        var_r4 = 0;
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u16 *, 6) <= 0) {
            return;
        }
        do {
            temp_r0 = M2C_FIELD(arg0, void ***, 0x1C);
            M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r4 * 8)), void **, 4), s16 *, 0x5C) =
                (s16) (arg1 +
                       M2C_FIELD(M2C_FIELD(M2C_FIELD(*temp_r0, void *(**) (void **, u16), 0x190)(
                                               temp_r0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r4 * 8)), u16 *, 2)),
                                           void **, 0xC),
                                 u16 *, 0x14));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u16 *, 6));
        return;
    }
    var_r3 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u16 *, 6) <= 0) {
        return;
    }
    do {
        M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r3 * 8)), void **, 4), s16 *, 0x5C) =
            (s16) (arg1 + M2C_FIELD(((var_r3 * 0xC) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 8)), u8 *, 5));
        var_r3 += 1;
    } while (var_r3 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u16 *, 6));
}
