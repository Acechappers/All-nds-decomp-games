#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */
s32 func_02064e7c();                   /* extern */
s32 func_02065284();                   /* extern */
extern s32 data_020b8bf0;

s32 func_02079428(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x2F) << 0x1F) >> 0x1F) == 0) {
        return 0;
    }
    if ((func_02064e7c(data_020b8bf0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)) != 0) &&
        (func_02065284(data_020b8bf0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)) == 0)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) (M2C_FIELD(arg0, u8 *, 0x2F) & ~1);
    return 1;
}
