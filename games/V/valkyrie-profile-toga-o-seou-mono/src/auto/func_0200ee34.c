#include "m2c.h"

M2C_UNK func_020085e0();                            /* extern */
M2C_UNK func_020086ec();          /* extern */
s32 func_02008738();                /* extern */
M2C_UNK func_0200eb1c();                            /* extern */
M2C_UNK func_0200edec();                     /* extern */
M2C_UNK func_0200eee8();                            /* extern */
M2C_UNK func_0200f18c();                   /* extern */
extern M2C_UNK data_020ac780;
extern M2C_UNK data_020ac860;
extern M2C_UNK func_0200f0dc;
extern M2C_UNK func_0200f108;
extern M2C_UNK func_0200f178;

void func_0200ee34(void) {
    if (M2C_FIELD(&data_020ac780, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020ac780, s32 *, 8) = 1;
    func_0200eb1c();
    M2C_FIELD(&data_020ac780, s32 *, 0xC) = 0;
    func_020085e0();
    do {

    } while (func_02008738(0xD, 1) == 0);
    func_020086ec(0xD, &func_0200f0dc);
    func_0200eee8();
    func_020086ec(0xD, NULL);
    func_020086ec(0xD, &func_0200f108);
    M2C_FIELD(&data_020ac780, s32 *, 0x18) = 0;
    func_0200f18c(&data_020ac860);
    func_020086ec(0x11, &func_0200f178);
    func_0200edec(0);
}
