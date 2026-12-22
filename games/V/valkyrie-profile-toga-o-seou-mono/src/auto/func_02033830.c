#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_0209880c;
extern M2C_UNK data_020b3868;

s32 func_02033830(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x28);
    temp_r0   = M2C_FIELD(*temp_r0_2, s32(**)(void **, M2C_UNK *), 0x34)(temp_r0_2, &data_020b3868);
    if (temp_r0 == 1) {
        func_0202ce80(1, &data_0209880c);
    }
    return temp_r0;
}
