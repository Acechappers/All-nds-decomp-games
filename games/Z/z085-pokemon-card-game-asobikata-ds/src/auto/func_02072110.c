#include "engine.h"
#include "m2c.h"

void func_02071074(M2C_UNK, M2C_UNK);

extern s32 data_020ee52c;

void func_02072110(s32 arg0) {
    s32 temp_r1;

    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) && (temp_r1 = M2C_FIELD(arg0, s32 *, 0x18), (temp_r1 != 0))) {
        func_02071074(data_020ee52c, temp_r1);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
