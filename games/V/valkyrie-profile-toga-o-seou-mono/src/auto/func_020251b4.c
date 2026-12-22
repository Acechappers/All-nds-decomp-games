#include "m2c.h"

void *func_02024d10();   /* extern */
M2C_UNK func_02025028(); /* extern */
extern M2C_UNK data_0209401c;

void func_020251b4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    func_02025028(arg0, M2C_FIELD(func_02024d10(&data_0209401c, arg2, arg3), u16 *, 4), arg1, arg4, arg5);
}
