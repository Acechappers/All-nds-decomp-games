#include "m2c.h"

s32 func_02031844();                                /* extern */
s32 func_02031864();                                /* extern */
s32 func_02032050();                                /* extern */
s32 func_02032a88();                                /* extern */
s32 func_02032b0c();                                /* extern */
s32 func_0203a548();                                /* extern */
extern M2C_UNK data_020e130c;

void func_020352a4(void) {
    if (func_02032a88() != 0) {
        if (func_02032b0c() == 0) {
            return;
        }
        M2C_FIELD(&data_020e130c, s8 *, 0xB1) = 1;
        return;
    }
    if ((func_02031844() != 0) && (func_02031864() != 0)) {
        if (func_02032050() == 0) {
            return;
        }
        M2C_FIELD(&data_020e130c, s8 *, 0xB3) = 1;
        return;
    }
    if ((M2C_FIELD(&data_020e130c, s32 *, 0x550) == 0) && (M2C_FIELD(&data_020e130c, s32 *, 0x554) == 0) &&
        (M2C_FIELD(&data_020e130c, s32 *, 0xF4) == 0)) {
        if (func_0203a548() != 0) {
            return;
        }
        if (func_02031844() != 0) {
            M2C_FIELD(&data_020e130c, s8 *, 0xB3) = 1;
            return;
        }
        M2C_FIELD(&data_020e130c, s8 *, 0xB1) = 1;
    }
}
