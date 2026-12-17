#include "m2c.h"

M2C_UNK func_0208a28c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE(M2C_UNK, M2C_UNK *);          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_02180178;
extern M2C_UNK func_02087944;

void func_02089fa4(void) {
    if (data_02180178 != 0) {
        return;
    }
    data_02180178 = 1;
    func_0208a28c();
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(0xC, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xC, &func_02087944);
}
