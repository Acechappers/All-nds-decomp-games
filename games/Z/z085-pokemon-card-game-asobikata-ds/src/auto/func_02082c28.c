#include "m2c.h"

M2C_UNK func_02071074(s32, s32);                    /* extern */
extern s32 data_020ee52c;

void func_02082c28(void *arg0) {
    func_02071074(data_020ee52c, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
}
