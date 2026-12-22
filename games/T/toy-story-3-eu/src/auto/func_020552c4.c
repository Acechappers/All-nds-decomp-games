/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020570a8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0206b0e8();                            /* extern */
M2C_UNK func_020863ec();                            /* extern */
M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02114f00(void *, M2C_UNK, s32, M2C_UNK);   /* extern */
M2C_UNK func_02114f20(void *, M2C_UNK, s32, M2C_UNK); /* extern */
extern void **data_021b0448;

void func_020552c4(void *arg0, M2C_UNK arg1) {
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_r2, void **, 0x9C) != NULL) {
        M2C_FIELD(arg0, s32 *, 0xA0)   = 0x2DC6C0;
        M2C_FIELD(arg0, void **, 0x9C) = (void *) M2C_FIELD(temp_r2, void **, 0x9C);
        func_020863ec();
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4) != NULL) {
            func_0206b0e8();
            temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x10)(temp_r0, 0x98D33DAF,
                                                                      M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0xC));
            temp_r1                          = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4);
            M2C_FIELD(temp_r1, s32 *, 0x258) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x258) | 0x20100);
        }
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x50);
        if ((temp_r2_2 != 0) && (temp_r2_2 != -1)) {
            if ((func_02114f00(M2C_FIELD(arg0, void **, 0x14), 0x46, temp_r2_2, 0) != 0) &&
                (temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x54), (temp_r2_3 != 0)) && (temp_r2_3 != -1)) {
                func_02114f20(M2C_FIELD(arg0, void **, 0x14), 0x47, temp_r2_3, 0);
            }
        } else {
            temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4);
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x10)(temp_r0_2, 0xC1A326EB, 0x7EF8CA05);
            temp_r2_4 = M2C_FIELD(arg0, s32 *, 0x54);
            if ((temp_r2_4 != 0) && (temp_r2_4 != -1)) {
                func_02114f00(M2C_FIELD(arg0, void **, 0x14), 0x47, temp_r2_4, 0);
            }
        }
        if (data_021b0448 != NULL) {
            M2C_FIELD(*data_021b0448, M2C_UNK(**)(void **, s32), 0xC)(data_021b0448, 0xB4421BE5);
        }
    } else {
        func_0210c358(arg0, 1, 0, 0);
    }
    func_020570a8(arg0, arg1, 0);
}
