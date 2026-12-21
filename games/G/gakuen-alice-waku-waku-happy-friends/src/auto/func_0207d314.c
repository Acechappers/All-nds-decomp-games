#include "m2c.h"

s32 func_0202a090(s32, void *, s32, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_02035094(void *, s32, s32);            /* extern */
M2C_UNK func_0205b204(u8, u8, s32, s32);            /* extern */

void func_0207d314(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 var_r1;
    void *temp_r6;
    void *var_r3;

    temp_r6 = M2C_FIELD(arg1, void **, 0xC);
    func_02035094(arg1, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 0xC));
    func_02035094(arg1, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_r6, s32 *, 0x14));
    func_02035094(arg1, M2C_FIELD(temp_r6, s32 *, 0x18), M2C_FIELD(temp_r6, s32 *, 0x1C));
    if (M2C_FIELD(arg0, s32 *, 0xE7C) == -1) {
        var_r1 = 0;
        var_r3 = arg0;
        do {
            var_r1 += 1;
            M2C_FIELD(M2C_FIELD(var_r3, void **, 0xEE0), s32 *, 0x18) = 0;
            M2C_FIELD(M2C_FIELD(var_r3, void **, 0xE58), s32 *, 0x18) = 0;
            var_r3 += 0x44;
        } while (var_r1 < 2);
        M2C_FIELD(arg0, s32 *, 0xE7C) = func_0202a090(M2C_FIELD(arg0, s32 *, 0x294), arg1 + 0x1DC, 0, 0x14, arg0 + 0xE8C, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0xE8C) != 0) {
        M2C_FIELD(arg1, s32 *, 0x1CC) = 0xA;
        M2C_FIELD(arg1, s32 *, 0x1E0) = -0x100;
    }
    temp_r4 = M2C_FIELD(arg1, s32 *, 0x1DC);
    func_0205b204((u8) temp_r4, (u8) (0x10 - temp_r4), M2C_FIELD(arg0, s32 *, 0x1724), M2C_FIELD(arg0, s32 *, 0x1728));
}
