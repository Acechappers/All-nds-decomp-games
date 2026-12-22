#include "m2c.h"

M2C_UNK func_02006ab0();                         /* extern */
M2C_UNK func_0200c2ac();   /* extern */
M2C_UNK func_0200c520();            /* extern */
M2C_UNK func_0200c648();                /* extern */
s32 func_0200ca08();                         /* extern */
s32 func_0200ca28();                                /* extern */

void func_0200c548(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_02006ab0(0x996A00);
    if (func_0200ca28() != 1) {
        func_0200c648(&sp4, &sp0);
        if (sp4 != 0) {
            func_0200c520(0, 0);
        }
        if (sp0 != 0) {
            func_0200c520(1, 0);
        }
        if (func_0200ca08(1) == 0) {
            do {
                func_02006ab0(0x996A00);
            } while (func_0200ca08(1) == 0);
        }
    }
    func_0200c2ac(0xE, arg0, arg1);
}
