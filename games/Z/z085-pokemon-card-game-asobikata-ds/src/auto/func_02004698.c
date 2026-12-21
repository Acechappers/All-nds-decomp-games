#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_0206cc30(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_02004698(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0206cc30(M2C_FIELD(func_02068180(), s32 *, 0x60), arg1, arg2, 1, arg3);
}
