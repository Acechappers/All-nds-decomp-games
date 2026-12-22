#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
M2C_UNK func_0203844c();                 /* extern */
extern M2C_UNK data_02099a50;

void func_020384b0(void *arg0) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x1BC);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 8)(temp_r0, &sp0);
    if (sp0 == 0) {
        return;
    }
    func_0202ce80(0, &data_02099a50);
    func_0203844c(arg0, sp0);
}
