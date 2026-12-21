#include "m2c.h"

extern s32 data_020d0a54;
extern M2C_UNK data_020d0a5c;

void func_020535e4(void *arg0) {
    data_020d0a54                       = 1;
    M2C_FIELD(&data_020d0a5c, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_020d0a5c, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_020d0a5c, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
}
