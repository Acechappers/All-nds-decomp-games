#include "m2c.h"

M2C_UNK func_020160c8(s32, s32);                    /* extern */
M2C_UNK func_02016130(s32, s32);                    /* extern */
extern M2C_UNK data_020b332c;

s32 func_0200f674(s32 arg0) {
    if (M2C_FIELD(&data_020b332c, s32 *, 0x20) != arg0) {
        func_020160c8(M2C_FIELD(&data_020b332c, s32 *, 0x2C), M2C_FIELD(&data_020b332c, s32 *, 0x1C));
        func_02016130(M2C_FIELD(&data_020b332c, s32 *, 0x2C), arg0);
        M2C_FIELD(&data_020b332c, s32 *, 0x24) = arg0;
        M2C_FIELD(&data_020b332c, s32 *, 0x20) = arg0;
    }
    return M2C_FIELD(&data_020b332c, s32 *, 0x2C);
}
