#include "m2c.h"

M2C_UNK func_02015630(void *);                      /* extern */
s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */
extern M2C_UNK data_020da168;

void *func_02035e14(void *arg0) {
    s32 temp_r4;

    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da168;
    if (temp_r4 != 0) {
        func_02053bc4(func_02052af4(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    func_02015630(arg0);
    return arg0;
}
