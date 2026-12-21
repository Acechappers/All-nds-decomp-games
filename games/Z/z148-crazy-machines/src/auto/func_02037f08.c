#include "m2c.h"

M2C_UNK func_0202aee0();                            /* extern */
extern void *data_02109be4;

void func_02037f08(void *arg0) {
    void **temp_r0;

    func_0202aee0();
    temp_r0 = M2C_FIELD(data_02109be4, void ***, 0x118);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *), 0x28)(temp_r0, arg0);
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
}
