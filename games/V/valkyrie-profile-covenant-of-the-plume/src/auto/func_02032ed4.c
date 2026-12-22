#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_02098660;

void func_02032ed4(void ***arg0) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = *arg0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 4)(temp_r0, &sp0);
    if (sp0 == 0) {
        return;
    }
    func_0202ce80(0, &data_02098660);
}
