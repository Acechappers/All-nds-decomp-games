#include "m2c.h"

M2C_UNK **func_02023554(M2C_UNK);                   /* extern */
M2C_UNK func_020e4630();                            /* extern */
extern M2C_UNK data_021a1560;
extern M2C_UNK **data_021b246c;

void func_020e1764(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02023554(0x1E8);
    if (temp_r0 != NULL) {
        func_020e4630();
        *temp_r0 = &data_021a1560;
    }
    data_021b246c = temp_r0;
}
