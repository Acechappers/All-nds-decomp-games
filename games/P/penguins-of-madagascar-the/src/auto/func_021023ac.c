#include "m2c.h"

s32 func_0212f600();                                /* extern */
extern M2C_UNK data_0219361c;

s32 func_021023ac(void) {
    if (func_0212f600() == 0x12) {
        return 0x80000000;
    }
    return M2C_FIELD(&data_0219361c, s32 *, 4);
}
