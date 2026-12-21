/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020d9330;
extern M2C_UNK data_020d9368;

void func_02027b5c(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9330;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    do {
        temp_r1                         = arg0 + (var_r3 * 4);
        M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
    } while (var_r3 < 2);
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9368;
    M2C_FIELD(arg0, s16 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
}
