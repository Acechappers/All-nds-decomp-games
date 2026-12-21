#include "m2c.h"

s32 func_02027d80();                                /* extern */
extern M2C_UNK data_020ba101;

u8 func_02027e34(s32 arg0, s32 arg1) {
    if (func_02027d80() != 0) {
        return *((u8 *) ((s8 *) &data_020ba101 + (arg1 * 4)));
    }
    return 0xFFU;
}
