#include "m2c.h"

M2C_UNK func_020ab69c(u16);                         /* extern */
M2C_UNK func_020ab70c(u16);                         /* extern */
extern M2C_UNK data_020f1f5c;

s32 func_020af850(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020ab69c((u16) M2C_FIELD(&data_020f1f5c, s32 *, 4));
            return 0;
        case 10:
            func_020ab70c((u16) M2C_FIELD(&data_020f1f5c, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
