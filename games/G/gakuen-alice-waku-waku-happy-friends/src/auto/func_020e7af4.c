#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
s32 func_0202a348(s32, void *, M2C_UNK, M2C_UNK, s32, void *, s32); /* extern */

void func_020e7af4(void *arg0, s32 *arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0xBC) == -1) {
        M2C_FIELD(arg0, s32 *, 0xBC) = func_0202a348(M2C_FIELD(arg0, s32 *, 0x428), M2C_FIELD(arg0, void **, 0x98), 0x80000,
                                                     0x80000, 0x3C, arg0 + 0xC8, 0);
        M2C_FIELD(arg0, s32 *, 0xC0) = func_0202a348(M2C_FIELD(arg0, s32 *, 0x428), M2C_FIELD(arg0, void **, 0x98) + 4,
                                                     0x28000, 0x88000, 0x3C, arg0 + 0xCC, 0);
        return;
    }
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x430), 0x1E) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s16 *, 0x12)                           = 3;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s8 *, 0x167) = 3;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xBC)                           = -1;
    M2C_FIELD(arg0, s32 *, 0xC0)                           = -1;
    var_r1                                                 = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x18) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        var_r1 = 7;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3A4), s16 *, 0x14) = (s16) (var_r1 + 6);
    func_02029988(M2C_FIELD(arg0, s32 *, 0x430), 0);
    *arg1 = 4;
}
