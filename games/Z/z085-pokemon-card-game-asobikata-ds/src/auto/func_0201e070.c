#include "m2c.h"

void *func_0201dbc4();                              /* extern */
M2C_UNK func_020239c8(s32, s32, M2C_UNK, s32);      /* extern */

void func_0201e070(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    func_020239c8(M2C_FIELD(arg0, s32 *, 0x28),
                  arg3 + (M2C_FIELD(M2C_FIELD(func_0201dbc4(), void **, 0x10), u16 *, 0x14) * 0x10), arg2, arg4);
}
