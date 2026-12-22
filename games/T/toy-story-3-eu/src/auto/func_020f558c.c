#include "m2c.h"

M2C_UNK func_0200b2b0(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020e0c88(void *);                      /* extern */
extern M2C_UNK func_020f5390;
extern M2C_UNK func_020f80dc;

void *func_020f558c(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r1_3;
    M2C_UNK *var_r1_4;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    M2C_UNK *var_r2_3;
    M2C_UNK *var_r2_4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    func_0200b2b0(arg0 + 0x29C, 2, 8, &func_020f80dc);
    temp_r0 = M2C_FIELD(arg0, void **, 0x298);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x294)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x294);
            M2C_FIELD(arg0, void **, 0x298) = NULL;
            M2C_FIELD(arg0, s32 *, 0x294)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x270);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_13:
        if (var_r1_2 == (arg0 + 0x26C)) {
            *var_r2_2                       = M2C_FIELD(arg0, s32 *, 0x26C);
            M2C_FIELD(arg0, void **, 0x270) = NULL;
            M2C_FIELD(arg0, s32 *, 0x26C)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_13;
            }
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0x268);
    if ((temp_r0_3 != NULL) && (var_r1_3 = M2C_FIELD(temp_r0_3, s32 **, 8), var_r2_3 = temp_r0_3 + 8, (var_r1_3 != NULL))) {
    loop_21:
        if (var_r1_3 == (arg0 + 0x264)) {
            *var_r2_3                       = M2C_FIELD(arg0, s32 *, 0x264);
            M2C_FIELD(arg0, void **, 0x268) = NULL;
            M2C_FIELD(arg0, s32 *, 0x264)   = 0;
        } else {
            var_r2_3 = var_r1_3;
            var_r1_3 = *var_r1_3;
            if (var_r1_3 != NULL) {
                goto loop_21;
            }
        }
    }
    temp_r0_4 = M2C_FIELD(arg0, void **, 0x244);
    if ((temp_r0_4 != NULL) && (var_r1_4 = M2C_FIELD(temp_r0_4, s32 **, 8), var_r2_4 = temp_r0_4 + 8, (var_r1_4 != NULL))) {
    loop_29:
        if (var_r1_4 == (arg0 + 0x240)) {
            *var_r2_4                       = M2C_FIELD(arg0, s32 *, 0x240);
            M2C_FIELD(arg0, void **, 0x244) = NULL;
            M2C_FIELD(arg0, s32 *, 0x240)   = 0;
        } else {
            var_r2_4 = var_r1_4;
            var_r1_4 = *var_r1_4;
            if (var_r1_4 != NULL) {
                goto loop_29;
            }
        }
    }
    func_0200b2b0(arg0 + 0xD8, 8, 0x2C, &func_020f5390);
    func_020e0c88(arg0);
    func_02023864(arg0);
    return arg0;
}
