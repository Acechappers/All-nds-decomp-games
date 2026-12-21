#include "m2c.h"

M2C_UNK func_020072d8(s32);                         /* extern */
M2C_UNK func_020074d0();                            /* extern */
M2C_UNK func_0200781c(M2C_UNK);                     /* extern */
s32 func_0200bf50();                                /* extern */
M2C_UNK func_0200e274(M2C_UNK, M2C_UNK);            /* extern */

void func_0200e188(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_0200781c(0);
    func_0200781c(1);
    func_0200781c(2);
    func_0200781c(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200bf50();
        if (var_r0 == 4) {
            do {
                func_020072d8(0xA3A47);
                var_r0 = func_0200bf50();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0200e274(1, 1);
    }
    func_020074d0();
}
