#include "m2c.h"

s32 func_020a3bcc(M2C_UNK);                         /* extern */
s32 func_020a3c80();                                /* extern */

s32 func_020102ec(M2C_UNK arg0) {
    if (func_020a3c80() != 0) {
        return 0x10;
    }
    if (func_020a3bcc(arg0) != 0) {
        return 8;
    }
    return 4;
}
