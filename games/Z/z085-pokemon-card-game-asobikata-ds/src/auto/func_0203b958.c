#include "m2c.h"

void *func_0203bb24();                              /* extern */
void *func_0203bb54(M2C_UNK, M2C_UNK);              /* extern */

void func_0203b958(M2C_UNK arg0, M2C_UNK arg1, s8 arg2) {
    if (M2C_FIELD(func_0203bb24(), u8 *, 0x13) != 0) {
        return;
    }
    M2C_FIELD(func_0203bb54(arg0, arg1), s8 *, 7) = arg2;
}
