#include "m2c.h"

M2C_UNK func_0205e714(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0205e7e8(void *, s32);                 /* extern */
M2C_UNK func_0205e870(void *);                      /* extern */
M2C_UNK func_0205e8ec(void *);                      /* extern */
void *func_02065110();                              /* extern */
extern M2C_UNK data_020dc6f4;

void func_0205deac(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    u32 temp_r2;
    void *temp_r1;

    if (M2C_FIELD(func_02065110(), s32 *, 0x14) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 < 0x1E) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    func_0205e870(arg0);
    temp_r2 = M2C_FIELD(arg0, u32 *, 0x2C);
    temp_r1 = arg0 + (M2C_FIELD(arg0, s32 *, 0x18) * 4);
    if ((u32) M2C_FIELD(temp_r1, u32 *, 4) < temp_r2) {
        M2C_FIELD(temp_r1, u32 *, 4) = temp_r2;
        func_0205e8ec(arg0);
    }
    func_0205e714(arg0, 0xB, 1, &data_020dc6f4, 0);
    func_0205e7e8(arg0, M2C_FIELD(arg0, s32 *, 0x8C));
    M2C_FIELD(arg0, s32 *, 0x48) = 0x1D;
}
