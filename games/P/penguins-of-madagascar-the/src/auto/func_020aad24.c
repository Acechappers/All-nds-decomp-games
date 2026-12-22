#include "m2c.h"

M2C_UNK func_020aaa50(void *, M2C_UNK, void *, s32, s32, s32); /* extern */

void func_020aad24(void *arg0, M2C_UNK arg1) {
    func_020aaa50(arg0, arg1, arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF4),
                  M2C_FIELD(arg0, s32 *, 0xF8));
}
