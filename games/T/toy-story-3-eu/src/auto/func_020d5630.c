#include "m2c.h"

M2C_UNK **func_02023554(M2C_UNK);                   /* extern */
M2C_UNK func_020a1388(M2C_UNK **, s32);             /* extern */
M2C_UNK func_021215e0(M2C_UNK **);                  /* extern */
extern M2C_UNK data_021a0f30;
extern M2C_UNK **data_021b1fac;

void func_020d5630(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02023554(0x70);
    if (temp_r0 != NULL) {
        func_020a1388(temp_r0, 0xA5B287BF);
        *temp_r0 = &data_021a0f30;
        func_021215e0(temp_r0);
    }
    data_021b1fac = temp_r0;
}
