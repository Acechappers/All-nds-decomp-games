#include "m2c.h"

M2C_UNK func_020091dc();                            /* extern */
M2C_UNK func_020092e8(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02009334(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_020e3f64;
extern M2C_UNK func_02007354;

void func_02007300(void) {
    if (M2C_FIELD(&data_020e3f64, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_020e3f64, u16 *, 2) = 1U;
    func_020091dc();
    do {

    } while (func_02009334(0xC, 1) == 0);
    func_020092e8(0xC, &func_02007354);
}
