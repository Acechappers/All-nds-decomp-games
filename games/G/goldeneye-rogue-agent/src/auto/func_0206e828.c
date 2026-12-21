#include "m2c.h"

extern M2C_UNK data_020db868;

u32 func_0206e828(u32 arg0) {
    if (arg0 >= 8U) {
        return 0U;
    }
    return (u32) (M2C_FIELD(((arg0 * 0xC) + (s32) &data_020db868), u8 *, 1) << 0x18) >> 0x1F;
}
