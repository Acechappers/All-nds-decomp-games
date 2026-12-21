#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058464(void **, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
M2C_UNK func_0205869c(void **, M2C_UNK, M2C_UNK);   /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */

void func_020f8154(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **var_r4;

    temp_r0 = func_02062d74(8);
    var_r4  = temp_r0;
    if (var_r4 != NULL) {
        var_r4 = func_02058304(temp_r0, 7, 0, 0, 1, 0, 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x14);
    if (var_r4 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x14) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x14) = var_r4;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 0x14), 0xD98, 0xD96, 0xD97);
    func_02058670(M2C_FIELD(arg0, void ***, 0x14), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x14), 0, 0);
}
