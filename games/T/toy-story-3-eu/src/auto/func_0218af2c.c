#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_02108f24(s32);                         /* extern */
M2C_UNK func_0210be40(void *);                      /* extern */

void *func_0218af2c(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r1_3;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    M2C_UNK *var_r2_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    func_02108f24(arg0 + 0x1CC);
    func_02108f24(arg0 + 0x19C);
    func_02108f24(arg0 + 0x168);
    func_02108f24(arg0 + 0x138);
    func_02108f24(arg0 + 0x108);
    temp_r0 = M2C_FIELD(arg0, void **, 0x104);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x100)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x100);
            M2C_FIELD(arg0, void **, 0x104) = NULL;
            M2C_FIELD(arg0, s32 *, 0x100)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xEC);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_13:
        if (var_r1_2 == (arg0 + 0xE8)) {
            *var_r2_2                      = M2C_FIELD(arg0, s32 *, 0xE8);
            M2C_FIELD(arg0, void **, 0xEC) = NULL;
            M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_13;
            }
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xA0);
    if ((temp_r0_3 != NULL) && (var_r1_3 = M2C_FIELD(temp_r0_3, s32 **, 8), var_r2_3 = temp_r0_3 + 8, (var_r1_3 != NULL))) {
    loop_21:
        if (var_r1_3 == (arg0 + 0x9C)) {
            *var_r2_3                      = M2C_FIELD(arg0, s32 *, 0x9C);
            M2C_FIELD(arg0, void **, 0xA0) = NULL;
            M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
        } else {
            var_r2_3 = var_r1_3;
            var_r1_3 = *var_r1_3;
            if (var_r1_3 != NULL) {
                goto loop_21;
            }
        }
    }
    func_0210be40(arg0);
    func_02023864(arg0);
    return arg0;
}
