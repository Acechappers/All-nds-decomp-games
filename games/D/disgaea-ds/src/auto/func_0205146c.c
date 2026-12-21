#include "m2c.h"

M2C_UNK func_0204e620(u16);                         /* extern */
M2C_UNK func_0204e634(u16);                         /* extern */
extern s32 data_020e7e84;

s32 func_0205146c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0204e620((u16) data_020e7e84);
            return 0;
        case 10:
            func_0204e634((u16) data_020e7e84);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
