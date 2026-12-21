#include "m2c.h"

M2C_UNK func_020478dc(void *);                      /* extern */
s32 func_02096860(M2C_UNK *, s32);                  /* extern */
s32 func_02098450(s32);                             /* extern */
extern M2C_UNK data_020e712c;
extern M2C_UNK data_020e7500;
extern M2C_UNK data_0213f114;

s32 func_02047a24(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 24:
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0xC) =
                func_02098450((M2C_FIELD(&data_020e712c, u8 *, 0x412) * 0x3E) + (s32) &data_020e7500);
            func_020478dc(arg0);
            break;
        case 26:
            if ((arg2 == 0x41C) && (M2C_FIELD(arg0, u8 *, 0x2B) != 0) &&
                (func_02096860(&data_0213f114, M2C_FIELD(arg0, s32 *, 0xC)) != 0)) {
                M2C_FIELD(arg0, s8 *, 0x2C) = 1;
                M2C_FIELD(arg0, u8 *, 0x2B) = 0U;
            }
            break;
    }
    return 0;
}
