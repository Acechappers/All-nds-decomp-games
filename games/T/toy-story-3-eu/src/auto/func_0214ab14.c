/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a16e4();                            /* extern */
M2C_UNK func_020a182c(void **, s32, M2C_UNK);       /* extern */
M2C_UNK func_020f02a4();                            /* extern */
void **func_021147c0(void *);                       /* extern */
M2C_UNK func_02115024();                            /* extern */
M2C_UNK func_02115140(void *);                      /* extern */
M2C_UNK func_02117ae0(s32, void *);                 /* extern */
M2C_UNK func_02142a7c(s32, void **);                /* extern */
extern M2C_UNK data_021be7f4;

void func_0214ab14(void *arg0) {
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    if (func_021147c0(M2C_FIELD(arg0, void **, 0x14)) != NULL) {
        func_020a182c(func_021147c0(M2C_FIELD(arg0, void **, 0x14)), 0xDC04E3D5, 1);
        temp_r0 = func_021147c0(M2C_FIELD(arg0, void **, 0x14));
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, 0xDC04E3D5);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4) != NULL) {
        func_020a16e4();
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0xC)(temp_r0_2, 0xDAC8C1B5);
    }
    if (M2C_FIELD(&data_021be7f4, s32 *, 4) != 0) {
        func_02142a7c(M2C_FIELD(&data_021be7f4, s32 *, 4), func_021147c0(M2C_FIELD(arg0, void **, 0x14)));
    }
    if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
        func_02115024();
        func_02115140(M2C_FIELD(arg0, void **, 0x14));
    }
    if ((func_021147c0(M2C_FIELD(arg0, void **, 0x14)) != NULL) &&
        (M2C_FIELD(func_021147c0(M2C_FIELD(arg0, void **, 0x14)), s32 *, 0x10) & 0x40)) {
        temp_r0_3 = M2C_FIELD(func_021147c0(M2C_FIELD(arg0, void **, 0x14)), s32 *, 0x230);
        if (temp_r0_3 != 0) {
            func_02117ae0(temp_r0_3, M2C_FIELD(arg0, void **, 0x14));
        }
    }
    func_020f02a4();
}
