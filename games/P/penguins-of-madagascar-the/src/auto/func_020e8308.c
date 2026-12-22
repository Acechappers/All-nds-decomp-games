#include "m2c.h"

M2C_UNK func_020ffa8c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02040d3c;

void *func_020e8308(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    void **var_r1;
    void **var_r1_2;
    void *temp_r0_2;
    void *temp_r0_4;
    void *var_r2;
    void *var_r2_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x90);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        var_r1    = M2C_FIELD(arg0, void ***, 0x94);
        temp_r0_2 = arg0 + 0x94;
        if (var_r1 != NULL) {
            var_r2 = *var_r1;
            if (var_r2 != temp_r0_2) {
                do {
                    var_r1 = var_r2 + 4;
                    var_r2 = M2C_FIELD(var_r2, void **, 4);
                } while (var_r2 != temp_r0_2);
            }
            *var_r1 = M2C_FIELD(temp_r0_2, void **, 4);
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x84);
    if ((temp_r0_3 != 0) && (temp_r0_3 == 1)) {
        var_r1_2  = M2C_FIELD(arg0, void ***, 0x88);
        temp_r0_4 = arg0 + 0x88;
        if (var_r1_2 != NULL) {
            var_r2_2 = *var_r1_2;
            if (var_r2_2 != temp_r0_4) {
                do {
                    var_r1_2 = var_r2_2 + 4;
                    var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
                } while (var_r2_2 != temp_r0_4);
            }
            *var_r1_2 = M2C_FIELD(temp_r0_4, void **, 4);
        }
    }
    func_020ffa8c(arg0 + 0x10, 3, 0x20, &func_02040d3c);
    return arg0;
}
