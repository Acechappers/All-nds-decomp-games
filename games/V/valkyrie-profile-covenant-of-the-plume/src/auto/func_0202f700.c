#include "m2c.h"

M2C_UNK func_0202c0d8();                            /* extern */
M2C_UNK func_0202ce80();          /* extern */
s32 func_0202f288();       /* extern */
extern M2C_UNK data_0209773c;
extern s32 data_020b3724;
extern M2C_UNK data_020b372c;

void func_0202f700(s32 *arg0) {
    s32 sp0;
    s32 temp_r0;

    *arg0 = 0;
    func_0202c0d8();
    temp_r0       = func_0202f288(&data_020b372c, 0x60, &sp0);
    data_020b3724 = temp_r0;
    if ((temp_r0 != 0) && (sp0 == 0)) {
        return;
    }
    func_0202ce80(0, &data_0209773c);
    *arg0 = -1;
}
