#include "m2c.h"

s32 func_020572cc();                                /* extern */
M2C_UNK func_02057378(s32, M2C_UNK *);              /* extern */
void *func_02065110();                              /* extern */
void *func_020656e0();                              /* extern */
extern M2C_UNK data_020edfc0;

void func_02064e6c(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(func_02065110(), s32 *, 0x14) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (M2C_FIELD(func_020656e0(), u8 *, 0x10) != 0) {
        return;
    }
    func_02057378(func_020572cc(), &data_020edfc0);
    M2C_FIELD(arg0, s32 *, 8)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
}
