#include "m2c.h"

M2C_UNK func_0200c410();                            /* extern */
void *func_0202bd44(s32);                           /* extern */
extern s32 data_021a4aa0;

void func_0202c768(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                      = func_0202bd44(data_021a4aa0);
    M2C_FIELD(temp_r0, s32 *, 0) = arg0;
    M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    func_0200c410();
}
