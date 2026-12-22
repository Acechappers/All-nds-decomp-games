#include "m2c.h"

M2C_UNK func_02023b08();                    /* extern */

void func_02060004(void *arg0, s32 arg1, s32 arg2) {
    func_02023b08((arg2 * 0x98) + M2C_FIELD(arg0, s32 *, 0x50), (0x48 * arg1) + M2C_FIELD(arg0, s32 *, 0x54));
}
