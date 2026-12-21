#include "m2c.h"

void **func_0202b1a8();                             /* extern */
s32 func_0202b640(void **);                         /* extern */
s32 func_0202b65c(void **);                         /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */

void func_020ce4dc(void *arg0) {
    void **temp_r0;
    void **var_r4;

    var_r4 = func_02062d74(4);
    if (var_r4 != NULL) {
        var_r4 = func_0202b1a8();
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    if (var_r4 != temp_r0) {
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
            }
            M2C_FIELD(arg0, void ***, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x24) = var_r4;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = func_0202b640(M2C_FIELD(arg0, void ***, 0x24));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0202b65c(M2C_FIELD(arg0, void ***, 0x24));
}
