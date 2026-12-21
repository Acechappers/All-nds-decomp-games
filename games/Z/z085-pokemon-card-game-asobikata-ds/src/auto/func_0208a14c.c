#include "engine.h"
#include "m2c.h"

M2C_UNK func_02070984(M2C_UNK);

s32 func_0208a14c(s32 arg0) {
    s32 temp_r0;

    temp_r0           = func_02070984(*(M2C_UNK *) arg0);
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 4);
    return temp_r0;
}
