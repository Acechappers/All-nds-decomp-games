#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_020632e8(s32);                         /* extern */
M2C_UNK func_02087ca0(s32);                         /* extern */
M2C_UNK func_02087cb8(s32);                         /* extern */

void *func_0208c020(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void **var_r1_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *var_r2;
    void *var_r2_2;
    void *var_r2_3;

    func_02087cb8(arg0 + 0x4C);
    func_020632e8(arg0 + 0x30);
    func_02087ca0(arg0 + 0x28);
    var_r1  = M2C_FIELD(arg0, void ***, 0x14);
    temp_r0 = arg0 + 0x14;
    if (var_r1 != NULL) {
        var_r2 = *var_r1;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(temp_r0, void **, 4);
    }
    var_r1_2  = M2C_FIELD(arg0, void ***, 0xC);
    temp_r0_2 = arg0 + 0xC;
    if (var_r1_2 != NULL) {
        var_r2_2 = *var_r1_2;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(temp_r0_2, void **, 4);
    }
    var_r1_3  = M2C_FIELD(arg0, void ***, 4);
    temp_r0_3 = arg0 + 4;
    if (var_r1_3 != NULL) {
        var_r2_3 = *var_r1_3;
        if (var_r2_3 != temp_r0_3) {
            do {
                var_r1_3 = var_r2_3 + 4;
                var_r2_3 = M2C_FIELD(var_r2_3, void **, 4);
            } while (var_r2_3 != temp_r0_3);
        }
        *var_r1_3 = M2C_FIELD(temp_r0_3, void **, 4);
    }
    func_0200a84c(arg0);
    return arg0;
}
