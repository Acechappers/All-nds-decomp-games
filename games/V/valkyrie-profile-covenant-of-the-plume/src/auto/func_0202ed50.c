#include "m2c.h"

s32 func_0202c1c4(); /* extern */
M2C_UNK func_0202ce80();          /* extern */
void *func_0202edc4();           /* extern */
extern M2C_UNK data_020974fc;
extern M2C_UNK data_02097508;

void *func_0202ed50(s32 arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r0_2;
    void *temp_r0;

    *arg1     = 0;
    temp_r0_2 = func_0202c1c4(arg0, 0x34, &data_020974fc, 4);
    if (temp_r0_2 == 0) {
        func_0202ce80(0, &data_02097508);
        *arg1 = -3;
        return NULL;
    }
    temp_r0 = func_0202edc4(temp_r0_2, 0x34, &sp0);
    if (sp0 != 0) {
        *arg1 = sp0;
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = arg0;
    return temp_r0;
}
