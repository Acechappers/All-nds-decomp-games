#include "m2c.h"

M2C_UNK _Z20NitroVM_QueueCommandP7NitroVMi(void *, M2C_UNK); /* extern */

void _Z24NitroVM_WriteOutFilePathP7NitroVMPcj(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 5) {
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    _Z20NitroVM_QueueCommandP7NitroVMi(arg0, 5);
}
