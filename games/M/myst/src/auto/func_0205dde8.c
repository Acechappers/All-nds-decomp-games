#include "m2c.h"

M2C_UNK func_0202038c(M2C_UNK);                     /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
extern s32 data_020fc634;

s32 func_0205dde8(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(1);
            return 0;
        case 14:
            return 0;
        case 15:
            return 0;
        default:
            func_02024a38(data_020fc634);
            return 0;
    }
}
