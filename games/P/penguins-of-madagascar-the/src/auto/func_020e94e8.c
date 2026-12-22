#include "m2c.h"

extern M2C_UNK data_02140db0;

void func_020e94e8(s32 *arg0) {
    M2C_UNK (*temp_r0)();

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_02140db0 + (*arg0 * 4)));
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
