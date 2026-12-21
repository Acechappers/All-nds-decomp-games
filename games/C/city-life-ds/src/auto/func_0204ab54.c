#include "m2c.h"

M2C_UNK func_0204a9fc();                            /* extern */
s32 func_02096860(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK data_0213f114;

s32 func_0204ab54(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 24:
            break;
        case 4:
            func_0204a9fc();
            break;
        case 26:
            if ((arg2 == 0x466) && (M2C_FIELD(arg0, u8 *, 0x2B) != 0) &&
                (func_02096860(&data_0213f114, M2C_FIELD(arg0, s32 *, 0xC)) != 0)) {
                M2C_FIELD(arg0, s8 *, 0x2C) = 1;
                M2C_FIELD(arg0, u8 *, 0x2B) = 0U;
            }
            break;
    }
    return 0;
}
