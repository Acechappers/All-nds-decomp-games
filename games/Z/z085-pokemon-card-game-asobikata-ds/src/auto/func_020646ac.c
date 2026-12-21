#include "m2c.h"

s32 func_020572cc();                                /* extern */
M2C_UNK func_02057378(s32, M2C_UNK *);              /* extern */
void *func_02065110();                              /* extern */
M2C_UNK func_020651d4();                            /* extern */
s32 func_02065338();                                /* extern */
s32 func_02065448(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020edfc0;
extern M2C_UNK data_020ee478;

void func_020646ac(void) {
    s32 temp_r0;
    s32 var_r0;

    func_02065110();
    func_020651d4();
    if (M2C_FIELD(func_02065110(), s32 *, 0x14) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r0 = func_02065338();
    if ((func_02065448(temp_r0, 5) != 0) && (func_02065448(temp_r0, 6) != 0) && (func_02065448(temp_r0, 7) != 0) &&
        (func_02065448(temp_r0, 8) != 0) && (func_02065448(temp_r0, 0xB) != 0) && (func_02065448(temp_r0, 0xC) != 0)) {
        func_02057378(func_020572cc(), &data_020ee478);
        return;
    }
    func_02057378(func_020572cc(), &data_020edfc0);
}
