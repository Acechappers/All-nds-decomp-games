/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200a298();                                /* extern */
s32 func_0200a2cc();                                /* extern */
s32 func_0200a418();                                /* extern */
extern s32 data_020b97f8;

s32 func_0200a3a0(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_020b97f8 == -1) {
        temp_r4 = func_0200a2cc();
        if (func_0200a418() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_0200a298() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_020b97f8 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_020b97f8;
}
