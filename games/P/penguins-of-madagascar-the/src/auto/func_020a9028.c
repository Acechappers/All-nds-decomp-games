#include "m2c.h"

M2C_UNK func_0201668c(void *);                      /* extern */

void func_020a9028(void *arg0, s32 arg1, s32 arg2) {
    func_0201668c(M2C_FIELD(arg0, void **, 0xEC));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), s32 *, 0x8C) = arg2;
}
