#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_02087cb8(void *);                      /* extern */
M2C_UNK func_0208e98c(void *);                      /* extern */

void *func_02091c5c(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r2;
    void *var_r2_2;

    var_r1  = M2C_FIELD(arg0, void ***, 0xC4);
    temp_r0 = arg0 + 0xC4;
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
    var_r1_2  = M2C_FIELD(arg0, void ***, 0xBC);
    temp_r0_2 = arg0 + 0xBC;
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
    func_02087cb8(arg0 + 0xB0);
    func_0208e98c(arg0);
    func_0200a84c(arg0);
    return arg0;
}
