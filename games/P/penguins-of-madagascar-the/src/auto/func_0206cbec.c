#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0205699c(void *);                      /* extern */
M2C_UNK func_02063a00(void *);                      /* extern */

void *func_0206cbec(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void **var_r1_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r4;
    void *temp_r6;
    void *var_r2;
    void *var_r2_2;
    void *var_r2_3;

    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r4 != NULL) {
        var_r1  = M2C_FIELD(temp_r4, void ***, 0x40);
        temp_r0 = temp_r4 + 0x40;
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
        var_r1_2  = M2C_FIELD(temp_r4, void ***, 0x38);
        temp_r0_2 = temp_r4 + 0x38;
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
        var_r1_3  = M2C_FIELD(temp_r4, void ***, 0x30);
        temp_r0_3 = temp_r4 + 0x30;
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
        temp_r6 = M2C_FIELD(temp_r4, void **, 0x2C);
        if (temp_r6 != NULL) {
            func_0205699c(temp_r6);
            func_0200a84c(temp_r6);
        }
        func_0200a84c(temp_r4);
    }
    func_02063a00(arg0 + 4);
    func_0200a84c(arg0);
    return arg0;
}
