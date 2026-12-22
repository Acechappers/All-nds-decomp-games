#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
M2C_UNK func_02031694();                 /* extern */
extern M2C_UNK data_02097e28;

void func_020316f8(void *arg0) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 8)(temp_r0, &sp0);
    if (sp0 == 0) {
        return;
    }
    func_0202ce80(0, &data_02097e28);
    func_02031694(arg0, sp0);
}
