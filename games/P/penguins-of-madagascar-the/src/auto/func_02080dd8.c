#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_020272c4(void *);                      /* extern */
M2C_UNK func_02028e84(s32);                         /* extern */
M2C_UNK func_02028ea0(s32);                         /* extern */
M2C_UNK func_02028ed8(s32);                         /* extern */
M2C_UNK func_02028efc(s32);                         /* extern */
M2C_UNK func_020632e8(void *);                      /* extern */
M2C_UNK func_02063a00(void *);                      /* extern */

void *func_02080dd8(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r2;
    void *var_r2_2;

    func_020632e8(arg0 + 0x108);
    func_02028e84(arg0 + 0xBC);
    func_02028ed8(arg0 + 0xC8);
    func_02028ea0(arg0 + 0x9C);
    func_02028efc(arg0 + 0xA8);
    var_r1  = M2C_FIELD(arg0, void ***, 0x94);
    temp_r0 = arg0 + 0x94;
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
    var_r1_2  = M2C_FIELD(arg0, void ***, 0x8C);
    temp_r0_2 = arg0 + 0x8C;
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
    func_020632e8(arg0 + 0x7C);
    func_020272c4(arg0 + 8);
    func_02063a00(arg0 + 4);
    func_0200a84c(arg0);
    return arg0;
}
