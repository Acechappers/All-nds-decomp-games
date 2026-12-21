#include "m2c.h"

M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE(M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0208a28c();                            /* extern */
extern M2C_UNK data_0217fac0;
extern M2C_UNK func_02082a40;

void func_02082a04(void) {
    func_0208a28c();
    M2C_FIELD(&data_0217fac0, s32 *, 0) = 0;
    M2C_FIELD(&data_0217fac0, s32 *, 4) = 0;
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xE, &func_02082a40);
    M2C_FIELD(&data_0217fac0, s32 *, 8) = 0;
}
