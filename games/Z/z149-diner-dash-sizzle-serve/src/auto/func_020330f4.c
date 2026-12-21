#include "m2c.h"

s32 func_02033044();                                /* extern */
extern M2C_UNK data_020e1370;

s32 func_020330f4(s32 arg0) {
    if (((u8 *) &data_020e1370)[arg0] == 0xFF) {
        return 0;
    }
    return func_02033044();
}
