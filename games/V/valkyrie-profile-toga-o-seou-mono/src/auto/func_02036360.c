#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
s32 func_0202ed50();                      /* extern */
s32 func_02036270();                       /* extern */
M2C_UNK func_02036460();                      /* extern */
extern M2C_UNK data_020991d8;
extern M2C_UNK data_0209920c;
extern M2C_UNK data_020b3868;

s32 func_02036360(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0                       = func_0202ed50(arg1, &sp0);
    M2C_FIELD(arg0, s32 *, 0x1BC) = temp_r0;
    if ((temp_r0 == 0) || (sp0 != 0)) {
        func_0202ce80(0, &data_020991d8);
        func_02036460(arg0);
        return 0;
    }
    temp_r0_2                     = func_02036270(&data_020b3868);
    M2C_FIELD(arg0, s32 *, 0x1C8) = temp_r0_2;
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1B8) = arg1;
        return 1;
    }
    func_0202ce80(0, &data_0209920c);
    func_02036460(arg0);
    return 0;
}
