#include "m2c.h"

M2C_UNK func_020ca970(void *, void *, void *, u16, s32); /* extern */

s32 func_020cae60(void *arg0) {
    func_020ca970(arg0 + 0x78, arg0 + 0x90, arg0 + 0x9C, M2C_FIELD(arg0, u16 *, 0x74), 0);
    return 1;
}
