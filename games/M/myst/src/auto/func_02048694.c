#include "m2c.h"

M2C_UNK func_020237a4();                            /* extern */
extern s32 data_020fc674;

s32 func_02048694(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_020237a4();
        /* fallthrough */
        case 15:
            return 0;
        case 14:
            data_020fc674 = 1;
            return 0;
        default:
            return 0;
    }
}
