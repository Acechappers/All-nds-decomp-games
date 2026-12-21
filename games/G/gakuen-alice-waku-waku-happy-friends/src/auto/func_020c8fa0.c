#include "m2c.h"

M2C_UNK func_0203012c(s32, u8);                     /* extern */
M2C_UNK func_02030178(s32, s32);                    /* extern */

void func_020c8fa0(void *arg0) {
    func_0203012c(M2C_FIELD(arg0, s32 *, 0x4FC), (u8) M2C_FIELD(arg0, s32 *, 0x520));
    func_02030178(M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x52C));
}
