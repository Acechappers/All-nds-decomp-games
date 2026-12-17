#include "m2c.h"

M2C_UNK func_0208a28c();

M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE(M2C_UNK, M2C_UNK *);

s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide(M2C_UNK, M2C_UNK);

extern M2C_UNK data_02180220;
extern M2C_UNK func_0208a7cc;

void func_0208a5a8(void) {
    if (M2C_FIELD(&data_02180220, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02180220, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02180220, s32 *, 4)    = 0;
    M2C_FIELD(&data_02180220, s32 *, 8)    = 0;
    M2C_FIELD(&data_02180220, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02180220, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02180220, s32 *, 0x10) = 0;
    func_0208a28c();
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(5, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(5, &func_0208a7cc);
}
