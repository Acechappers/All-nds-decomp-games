#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
M2C_UNK func_02033dd0();                 /* extern */
extern M2C_UNK data_02098864;

void func_02033de0(void *arg0) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x10);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 4)(temp_r0, &sp0);
    if (sp0 == 0) {
        return;
    }
    func_0202ce80(0, &data_02098864);
    func_02033dd0(arg0, sp0);
}
