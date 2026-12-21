#include "m2c.h"

M2C_UNK func_020224f4();                            /* extern */
s32 func_0204d4a0(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020d1820;
extern M2C_UNK func_020226a4;

s32 func_0202264c(void) {
    if ((u32) (M2C_FIELD(&data_020d1820, s32 *, 0x28) - 4) <= 2U) {
        return 1;
    }
    if (func_0204d4a0(&func_020226a4) != 2) {
        func_020224f4();
        return 0;
    }
    M2C_FIELD(&data_020d1820, s16 *, 0) = 0;
    M2C_FIELD(&data_020d1820, s16 *, 6) = 1;
    return 1;
}
