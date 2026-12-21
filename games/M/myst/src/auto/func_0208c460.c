#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE(M2C_UNK, M2C_UNK *); /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208a28c();                            /* extern */
extern M2C_UNK data_02181de0;
extern M2C_UNK func_0208c4f8;

void func_0208c460(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_02181de0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02181de0, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02181de0, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_02181de0, s32 *, 0x30) = 0;
    func_0208a28c();
    if (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(8, 1) == 0);
    }
    _Z24SetArm9IPCCommandHandleriPFvjjjE(8, &func_0208c4f8);
    temp_r1                             = *(s32 *) 0x02FFFC3C;
    M2C_FIELD(&data_02181de0, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_02181de0, s32 *, 4) = temp_r1;
}
