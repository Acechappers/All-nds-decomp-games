#include "engine.h"
#include "m2c.h"

void func_02020a08(s32 arg0) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    temp_r2 = *(M2C_UNK *) arg0;
    if (temp_r2 == NULL) {
        return;
    }
    temp_r2(arg0, 1);
}
