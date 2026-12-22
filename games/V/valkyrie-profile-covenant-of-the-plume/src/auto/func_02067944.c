#include "m2c.h"

s32 func_02029548();                             /* extern */
extern M2C_UNK data_020bd6e8;

s32 func_02067944(void) {
    if (func_02029548(M2C_FIELD(&data_020bd6e8, s32 *, 0x20)) != 0) {
        return 1;
    }
    return 0;
}
