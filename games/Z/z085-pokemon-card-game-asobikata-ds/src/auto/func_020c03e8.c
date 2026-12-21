#include "m2c.h"

M2C_UNK func_020bcdb8(s32);                         /* extern */
s32 func_020bfab8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020c01d0(M2C_UNK);                         /* extern */
s32 func_020c020c();                                /* extern */
extern s32 data_020df7cc;

void func_020c03e8(void) {
    s32 temp_r4;

    func_020bcdb8(0x360000);
    temp_r4       = data_020df7cc;
    data_020df7cc = 0xE;
    if (func_020c020c() != 1) {
        if (func_020bfab8(2, 0) != 0) {
            do {
                func_020bcdb8(0x51D23);
            } while (func_020bfab8(2, 0) != 0);
        }
        if (func_020c01d0(1) == 0) {
            do {
                func_020bcdb8(5);
            } while (func_020c01d0(1) == 0);
        }
    }
    data_020df7cc = temp_r4;
}
