#include "m2c.h"

M2C_UNK func_0205757c(M2C_UNK);                     /* extern */
M2C_UNK func_020577dc(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02057828(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020587d0();                                /* extern */
extern M2C_UNK func_020586dc;

void func_02058700(void) {
    func_020577dc(7, &func_020586dc);
    if (func_020587d0() == 0) {
        return;
    }
    if (func_02057828(7, 1) != 0) {
        return;
    }
    do {
        func_0205757c(0x64);
    } while (func_02057828(7, 1) == 0);
}
