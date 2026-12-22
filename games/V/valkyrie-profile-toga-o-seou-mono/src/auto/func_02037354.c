#include "m2c.h"

s32 func_02032c3c();          /* extern */
s32 func_020374f4();                                /* extern */
extern M2C_UNK data_020b3868;
extern M2C_UNK data_020b3908;

s32 func_02037354(void *arg0) {
    s32 temp_r0;

    if (func_020374f4() != 1) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
        return 0;
    }
    temp_r0 = func_02032c3c(*((M2C_UNK *) ((s8 *) &data_020b3908 + (M2C_FIELD(arg0, s32 *, 0x1EC) * 4))), arg0 + 0x110,
                            &data_020b3868);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC4) = 3;
    }
    return temp_r0;
}
