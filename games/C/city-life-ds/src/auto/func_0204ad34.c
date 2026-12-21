#include "m2c.h"

M2C_UNK func_0204abcc();                            /* extern */
s32 func_02096a2c(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK data_0213f114;
extern M2C_UNK data_021bc280;

s32 func_0204ad34(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 24:
            break;
        case 4:
            func_0204abcc();
            break;
        case 26:
            if ((arg2 == 0x468) && (M2C_FIELD(arg0, u8 *, 0x2B) != 0) &&
                (func_02096a2c(&data_0213f114,
                               M2C_FIELD(&data_021bc280, s32 *, 0x1C) + (M2C_FIELD(&data_021bc280, s32 *, 0x10) * 5)) != 0)) {
                M2C_FIELD(arg0, s8 *, 0x2C) = 1;
                M2C_FIELD(arg0, u8 *, 0x2B) = 0U;
            }
            break;
    }
    return 0;
}
