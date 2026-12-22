#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_0209c648(void *);                      /* extern */
M2C_UNK func_02108f24(s32);                         /* extern */

void *func_020b18c8(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r1_3;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    M2C_UNK *var_r2_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    func_02108f24(arg0 + 0x1C0);
    func_02108f24(arg0 + 0x190);
    func_02108f24(arg0 + 0x160);
    temp_r0 = M2C_FIELD(arg0, void **, 0x130);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x12C)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x12C);
            M2C_FIELD(arg0, void **, 0x130) = NULL;
            M2C_FIELD(arg0, s32 *, 0x12C)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x128);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_13:
        if (var_r1_2 == (arg0 + 0x124)) {
            *var_r2_2                       = M2C_FIELD(arg0, s32 *, 0x124);
            M2C_FIELD(arg0, void **, 0x128) = NULL;
            M2C_FIELD(arg0, s32 *, 0x124)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_13;
            }
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0x120);
    if ((temp_r0_3 != NULL) && (var_r1_3 = M2C_FIELD(temp_r0_3, s32 **, 8), var_r2_3 = temp_r0_3 + 8, (var_r1_3 != NULL))) {
    loop_21:
        if (var_r1_3 == (arg0 + 0x11C)) {
            *var_r2_3                       = M2C_FIELD(arg0, s32 *, 0x11C);
            M2C_FIELD(arg0, void **, 0x120) = NULL;
            M2C_FIELD(arg0, s32 *, 0x11C)   = 0;
        } else {
            var_r2_3 = var_r1_3;
            var_r1_3 = *var_r1_3;
            if (var_r1_3 != NULL) {
                goto loop_21;
            }
        }
    }
    func_0209c648(arg0);
    func_02023864(arg0);
    return arg0;
}
