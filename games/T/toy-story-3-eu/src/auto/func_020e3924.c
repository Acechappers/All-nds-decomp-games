#include "m2c.h"

M2C_UNK func_0208f83c(void *);                      /* extern */
M2C_UNK func_020a17c8(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020a182c(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020a6db8();                            /* extern */
M2C_UNK func_020e137c(void *, M2C_UNK);             /* extern */
extern s32 data_021b05b4;

void func_020e3924(void *arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;

    if (data_021b05b4 != 0) {
        func_020a6db8();
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_r0 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 0xC)(temp_r0, 0xB00766C6);
        temp_r0_2 = M2C_FIELD(arg0, void **, 0xDC);
        if (M2C_FIELD(temp_r0_2, s32 *, 0x10) & 0x01000000) {
            func_020a182c(temp_r0_2, 0x1EF8C445, 1);
        }
        temp_r0_3 = M2C_FIELD(arg0, void **, 0xDC);
        M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(void *, s32), 0xC)(temp_r0_3, 0x1EF8C445);
        if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
            temp_r0_4 = M2C_FIELD(arg0, void **, 0xDC);
            if (M2C_FIELD(temp_r0_4, s32 *, 0x10) & 0x01000000) {
                func_020a17c8(temp_r0_4, 0xB246D9B1, 0, 1);
            }
            temp_r0_5 = M2C_FIELD(arg0, void **, 0xDC);
            M2C_FIELD(M2C_FIELD(temp_r0_5, void **, 0), M2C_UNK(**)(void *, s32, M2C_UNK), 0x10)(temp_r0_5, 0xB246D9B1, 0);
        }
        func_0208f83c(M2C_FIELD(arg0, void **, 0xDC));
    }
    func_020e137c(arg0, arg1);
}
