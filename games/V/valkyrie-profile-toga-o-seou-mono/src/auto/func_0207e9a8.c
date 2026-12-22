#include "m2c.h"

M2C_UNK **func_0204e330();                   /* extern */
M2C_UNK func_020583fc();                            /* extern */
M2C_UNK func_02067c68();    /* extern */
s8 func_02067f80();                           /* extern */
extern M2C_UNK data_020a1560;
extern M2C_UNK data_020a15a4;

void func_0207e9a8(void *arg0) {
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;
    M2C_UNK **temp_r0_3;
    M2C_UNK **temp_r1;
    s32 temp_r0_4;
    s8 temp_r0_5;

    temp_r0 = M2C_FIELD(arg0, M2C_UNK ***, 0x28);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(M2C_UNK **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, M2C_UNK ***, 0x28) = NULL;
    }
    if (M2C_FIELD(arg0, u8 *, 0x82) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, M2C_UNK ***, 0x24);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(arg0, M2C_UNK ***, 0x28) = temp_r0_2;
            M2C_FIELD(arg0, M2C_UNK ***, 0x24) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            temp_r0_3 = func_0204e330(0x7C);
            if (temp_r0_3 != NULL) {
                func_020583fc();
                M2C_FIELD(temp_r0_3, M2C_UNK **, 0)    = &data_020a1560;
                M2C_FIELD(temp_r0_3, M2C_UNK **, 0x18) = &data_020a15a4;
                M2C_FIELD(temp_r0_3, s32 *, 0x60)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x64)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x68)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x6C)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x70)      = 0;
                M2C_FIELD(temp_r0_3, s16 *, 0x74)      = 0;
                M2C_FIELD(temp_r0_3, s16 *, 0x76)      = 0;
                M2C_FIELD(temp_r0_3, s8 *, 0x78)       = 0;
                M2C_FIELD(temp_r0_3, s8 *, 0x79)       = 1;
                M2C_FIELD(temp_r0_3, s8 *, 0x7A)       = 1;
            }
            M2C_FIELD(arg0, M2C_UNK ***, 0x24) = temp_r0_3;
            func_02067c68(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x20), 0);
        }
        M2C_FIELD(arg0, u8 *, 0x82) = 0U;
        M2C_FIELD(arg0, s8 *, 0x1A) = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x83) != 0) {
        temp_r1 = M2C_FIELD(arg0, M2C_UNK ***, 0x24);
        if (temp_r1 != NULL) {
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x78);
            if (temp_r0_4 >= 0) {
                M2C_FIELD(temp_r1, s16 *, 0x74) = (s16) temp_r0_4;
                M2C_FIELD(temp_r1, s8 *, 0x78)  = 1;
            }
        }
        M2C_FIELD(arg0, u8 *, 0x83) = 0U;
        M2C_FIELD(arg0, s8 *, 0x1A) = 1;
    }
    temp_r0_5                   = func_02067f80(arg0 + 0x2C);
    M2C_FIELD(arg0, s8 *, 0x7C) = temp_r0_5;
    if (temp_r0_5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1A) = 1;
    }
}
