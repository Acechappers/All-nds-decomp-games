#include "m2c.h"

extern M2C_UNK data_020b669c;

void func_02040bcc(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020b669c, s32 *, 0) = arg0;
    M2C_FIELD(&data_020b669c, s32 *, 4) = arg1;
}
