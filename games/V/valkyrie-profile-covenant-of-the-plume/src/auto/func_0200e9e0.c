#include "m2c.h"

M2C_UNK func_02006ab0();                         /* extern */
M2C_UNK func_02006c24();                            /* extern */
M2C_UNK func_02006f70();                     /* extern */
s32 func_0200c5f4();                                /* extern */
M2C_UNK func_0200eacc();            /* extern */

void func_0200e9e0(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_02006f70(0);
    func_02006f70(1);
    func_02006f70(2);
    func_02006f70(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200c5f4();
        if (var_r0 == 4) {
            do {
                func_02006ab0(0xA3A47);
                var_r0 = func_0200c5f4();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0200eacc(1, 1);
    }
    func_02006c24();
}
