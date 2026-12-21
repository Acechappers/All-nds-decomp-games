#include "m2c.h"

M2C_UNK func_0202aee0(void *);                      /* extern */
extern void *data_02109be4;

void func_0203f218(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x160);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u16), 0x60)(temp_r0, M2C_FIELD(arg0, u16 *, 0xA8));
    func_0202aee0(arg0);
    temp_r0_2 = M2C_FIELD(data_02109be4, void ***, 0x118);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, void *), 0x28)(temp_r0_2, arg0);
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
}
