#include "m2c.h"

M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE(M2C_UNK, M2C_UNK *); /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02089f50(M2C_UNK);                     /* extern */
s32 func_0208b85c();                                /* extern */
extern M2C_UNK func_0208b768;

void func_0208b78c(void) {
    _Z24SetArm9IPCCommandHandleriPFvjjjE(7, &func_0208b768);
    if (func_0208b85c() == 0) {
        return;
    }
    if (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(7, 1) != 0) {
        return;
    }
    do {
        func_02089f50(0x32);
    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(7, 1) == 0);
}
