#include "m2c.h"

M2C_UNK func_0208a28c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE(M2C_UNK, M2C_UNK *);          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0208d524();                            /* extern */
M2C_UNK func_0208d7b0(M2C_UNK);                     /* extern */
M2C_UNK func_0208d8f0();                            /* extern */
M2C_UNK func_0208db98(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02181e24;
extern M2C_UNK data_02181f00;
extern M2C_UNK func_0208dae8;
extern M2C_UNK func_0208db14;
extern M2C_UNK func_0208db84;

void func_0208d83c(void) {
    if (M2C_FIELD(&data_02181e24, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_02181e24, s32 *, 8) = 1;
    func_0208d524();
    M2C_FIELD(&data_02181e24, s32 *, 0xC) = 0;
    func_0208a28c();
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(0xD, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xD, &func_0208dae8);
    func_0208d8f0();
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xD, NULL);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xD, &func_0208db14);
    M2C_FIELD(&data_02181e24, s32 *, 0x18) = 0;
    func_0208db98(&data_02181f00);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0x11, &func_0208db84);
    func_0208d7b0(0);
}
