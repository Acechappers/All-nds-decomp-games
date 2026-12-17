#include "m2c.h"

M2C_UNK func_0208a28c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE(M2C_UNK, M2C_UNK *);          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_02181da4;
extern M2C_UNK _Z32TouchScreenIPCCommandReceiveProcjjj;

void func_0208bd20(void) {
    if (M2C_FIELD(&data_02181da4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02181da4, u16 *, 0) = 1U;
    func_0208a28c();
    M2C_FIELD(&data_02181da4, s16 *, 0x10) = 0;
    M2C_FIELD(&data_02181da4, s32 *, 4)    = 0;
    M2C_FIELD(&data_02181da4, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02181da4, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02181da4, s16 *, 0x34) = 0;
    M2C_FIELD(&data_02181da4, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02181da4, s16 *, 0x38) = 0;
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(6, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(6, &_Z32TouchScreenIPCCommandReceiveProcjjj);
}
