#include "m2c.h"

M2C_UNK func_020072d8(s32);                         /* extern */
M2C_UNK func_0200bc90(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0200be7c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0200bf78(s32 *, s32 *);                /* extern */
s32 func_0200c304(M2C_UNK);                         /* extern */
s32 func_0200c324();                                /* extern */

void func_0200bea4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_020072d8(0x996A00);
    if (func_0200c324() != 1) {
        func_0200bf78(&sp4, &sp0);
        if (sp4 != 0) {
            func_0200be7c(0, 0);
        }
        if (sp0 != 0) {
            func_0200be7c(1, 0);
        }
        if (func_0200c304(1) == 0) {
            do {
                func_020072d8(0x996A00);
            } while (func_0200c304(1) == 0);
        }
    }
    func_0200bc90(0xE, arg0, arg1);
}
