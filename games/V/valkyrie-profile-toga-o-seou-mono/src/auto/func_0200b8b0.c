#include "m2c.h"

M2C_UNK func_020085e0();                            /* extern */
M2C_UNK func_020086ec();          /* extern */
s32 func_02008738();                /* extern */
extern M2C_UNK data_020abd90;
extern M2C_UNK func_0200b630;

void func_0200b8b0(void) {
    if (M2C_FIELD(&data_020abd90, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020abd90, u16 *, 0) = 1U;
    func_020085e0();
    M2C_FIELD(&data_020abd90, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020abd90, s32 *, 4)    = 0;
    M2C_FIELD(&data_020abd90, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020abd90, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020abd90, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020abd90, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020abd90, s16 *, 0x38) = 0;
    do {

    } while (func_02008738(6, 1) == 0);
    func_020086ec(6, &func_0200b630);
}
