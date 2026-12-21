#include "m2c.h"

M2C_UNK _Z20NitroVM_QueueCommandP7NitroVMi(void *, M2C_UNK); /* extern */

void func_020482e0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    _Z20NitroVM_QueueCommandP7NitroVMi(arg0, 3);
}
