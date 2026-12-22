#include "m2c.h"

M2C_UNK func_020085e0();                            /* extern */
M2C_UNK func_020086ec();          /* extern */
s32 func_02008738();                /* extern */
extern M2C_UNK data_020abe38;
extern M2C_UNK func_0200cd34;

void func_0200cb74(void) {
    if (M2C_FIELD(&data_020abe38, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020abe38, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020abe38, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020abe38, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020abe38, s32 *, 0x28) = 0;
    M2C_FIELD(&data_020abe38, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020abe38, s32 *, 0x18) = 0;
    func_020085e0();
    do {

    } while (func_02008738(5, 1) == 0);
    func_020086ec(5, &func_0200cd34);
}
