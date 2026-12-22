#include "m2c.h"

s32 func_0200edf0();                                /* extern */
M2C_UNK func_0200eeb8();                            /* extern */
M2C_UNK func_0201ac90(M2C_UNK);                     /* extern */
s32 func_0201c00c();                                /* extern */
extern s32 data_021aa9d0;

void func_0200ee58(s32 arg0) {
    if (!(arg0 & func_0200edf0())) {
        return;
    }
    func_0200eeb8();
    if (func_0200edf0() & 0x20) {
        return;
    }
    do {
        if ((data_021aa9d0 != 0) && (func_0201c00c() != 0)) {
            func_0201ac90(1);
        }
    } while (!(func_0200edf0() & 0x20));
}
