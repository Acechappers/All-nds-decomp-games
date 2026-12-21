#include "m2c.h"

s32 func_020572cc();                                /* extern */
M2C_UNK func_02057378(s32, M2C_UNK *);              /* extern */
void *func_02065110();                              /* extern */
s32 func_020656e0();                                /* extern */
s32 func_02065c08(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020edfc0;
extern M2C_UNK data_020ee118;

void func_02061434(void *arg0) {
    M2C_UNK *var_r1;
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(func_02065110(), s32 *, 0x14) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (func_02065c08(func_020656e0(), 0x10) == 0) {
        var_r0_2 = func_020572cc();
        var_r1   = &data_020edfc0;
    } else {
        var_r0_2 = func_020572cc();
        var_r1   = &data_020ee118;
    }
    func_02057378(var_r0_2, var_r1);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
