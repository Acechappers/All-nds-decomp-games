#include "m2c.h"

M2C_UNK func_0200b2b0(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020e1b88(void *);                      /* extern */
extern M2C_UNK func_0218b26c;

void *func_0218b384(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x218);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x214)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x214);
            M2C_FIELD(arg0, void **, 0x218) = NULL;
            M2C_FIELD(arg0, s32 *, 0x214)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x210);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_13:
        if (var_r1_2 == (arg0 + 0x20C)) {
            *var_r2_2                       = M2C_FIELD(arg0, s32 *, 0x20C);
            M2C_FIELD(arg0, void **, 0x210) = NULL;
            M2C_FIELD(arg0, s32 *, 0x20C)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_13;
            }
        }
    }
    func_0200b2b0(arg0 + 0xC8, 0xA, 0x1C, &func_0218b26c);
    func_020e1b88(arg0);
    func_02023864(arg0);
    return arg0;
}
