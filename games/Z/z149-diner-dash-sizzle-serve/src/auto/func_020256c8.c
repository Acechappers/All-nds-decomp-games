#include "m2c.h"

u8 *func_02023fb0();                                /* extern */
extern M2C_UNK data_020d2820;

u8 func_020256c8(s32 arg0) {
    if (M2C_FIELD(&data_020d2820, s32 *, 0x3F8) != 0) {
        return 0x11U;
    }
    return *func_02023fb0(arg0);
}
