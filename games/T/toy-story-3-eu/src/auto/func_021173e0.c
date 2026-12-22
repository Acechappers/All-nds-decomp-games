#include "m2c.h"

M2C_UNK func_02114c3c(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_021173e0(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r0;
    void **temp_r0;
    void *temp_r1_2;

    if (arg1 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x218);
        var_r0  = 1;
        if ((temp_r1 != 2) && (temp_r1 != 3)) {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            temp_r0 = M2C_FIELD(arg0, void ***, 0xE4);
            if ((temp_r0 != NULL) && (temp_r1 != 0xD) && (temp_r1 != 0xE) && (temp_r1 != 0x24) && (temp_r1 != 0x25) &&
                (temp_r1 != 0x26) && (temp_r1 != 0x27) && (temp_r1 != 0x2E) && (temp_r1 != 0x2F) && (temp_r1 != 0x30) &&
                (temp_r1 != 0x31) && (temp_r1 != 0x18) && (temp_r1 != 0xC) && (temp_r1 != 0x29) && (temp_r1 != 0x1A) &&
                (temp_r1 != 0x1B) && (temp_r1_2 = M2C_FIELD(arg0, void **, 0x7C), (temp_r1_2 != NULL))) {
                if (!(M2C_FIELD(temp_r1_2, u16 *, 0xB0) & 0x20)) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, 0x53746B15);
                    func_02114c3c(arg0, 1, 0, 0);
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B0) | 0x10);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B0) & ~0x10);
}
