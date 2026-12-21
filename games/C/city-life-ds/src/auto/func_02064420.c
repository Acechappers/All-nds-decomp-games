#include "m2c.h"

s32 func_02063ab0();                                /* extern */
M2C_UNK func_02097588(M2C_UNK *);                   /* extern */
extern M2C_UNK data_021c3680;

s32 func_02064420(void *arg0) {
    s32 temp_r0;

    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) + func_02063ab0();
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 < -99999000) {
        M2C_FIELD(arg0, s32 *, 4) = -0x05F5DD18;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > 0x3B9AC618) {
        M2C_FIELD(arg0, s32 *, 4) = 0x3B9AC618;
    }
    func_02097588(&data_021c3680);
    return 1;
}
