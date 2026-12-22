#include "m2c.h"

M2C_UNK func_0202c0d8();                            /* extern */
M2C_UNK func_0202ce80();          /* extern */
s32 func_0202f288();       /* extern */
extern M2C_UNK data_02097b78;
extern s32 data_020b378c;
extern M2C_UNK data_020b3794;

void func_0203068c(s32 *arg0) {
    s32 sp0;
    s32 temp_r0;

    *arg0 = 0;
    func_0202c0d8();
    temp_r0       = func_0202f288(&data_020b3794, 0x60, &sp0);
    data_020b378c = temp_r0;
    if ((temp_r0 != 0) && (sp0 == 0)) {
        return;
    }
    func_0202ce80(0, &data_02097b78);
    *arg0 = -1;
}
