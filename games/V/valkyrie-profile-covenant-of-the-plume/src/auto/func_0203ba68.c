#include "m2c.h"

M2C_UNK func_02039480();                            /* extern */
M2C_UNK func_0203948c();                            /* extern */
M2C_UNK func_0203b098();                      /* extern */
M2C_UNK func_0203b9fc();                      /* extern */
M2C_UNK func_0203bad4();                      /* extern */
M2C_UNK func_0203bc04();                      /* extern */

void func_0203ba68(void *arg0) {
    s8 temp_r0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) > 0) {
        func_02039480();
        func_0203bad4(arg0);
        func_0203948c();
    }
    temp_r0 = M2C_FIELD(arg0, s8 *, 1);
    if (temp_r0 == 2) {
        func_0203b9fc(arg0);
    } else if (temp_r0 == 1) {
        func_0203b098(arg0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAC) <= 0) {
        return;
    }
    func_02039480();
    func_0203bc04(arg0);
    func_0203948c();
}
