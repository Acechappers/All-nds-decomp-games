#include "m2c.h"

M2C_UNK func_020290b0(M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK **func_0202c07c(M2C_UNK **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK **func_02062d74(M2C_UNK);                   /* extern */
M2C_UNK func_020b6364(M2C_UNK *, M2C_UNK);          /* extern */
void **func_020b636c(M2C_UNK *, M2C_UNK **);        /* extern */
extern M2C_UNK data_0214bc54;

void func_0208c708(void *arg0) {
    M2C_UNK spC;
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;
    M2C_UNK **temp_r0_3;
    M2C_UNK **var_r6;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r0 = func_02062d74(0x1C);
    var_r6  = temp_r0;
    if (var_r6 != NULL) {
        var_r6 = func_0202c07c(temp_r0, 5, 4, 6, 0xE, 0, 0);
    }
    func_020290b0(var_r6, 0, -0x80);
    temp_r0_2 = func_02062d74(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0214bc54;
    }
    M2C_FIELD(temp_r0_2, M2C_UNK ***, 8) = var_r6;
    temp_r0_3                            = M2C_FIELD(arg0, M2C_UNK ***, 0x44);
    if (temp_r0_2 != temp_r0_3) {
        if (temp_r0_3 != NULL) {
            if (temp_r0_3 != NULL) {
                M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
            }
            M2C_FIELD(arg0, M2C_UNK ***, 0x44) = NULL;
        }
        M2C_FIELD(arg0, M2C_UNK ***, 0x44) = temp_r0_2;
    }
    func_020b6364(&spC, 2);
    temp_r0_4 = func_020b636c(&spC, M2C_FIELD(arg0, M2C_UNK ***, 0x44));
    temp_r0_5 = M2C_FIELD(arg0, void ***, 0x4C);
    if (temp_r0_4 == temp_r0_5) {
        return;
    }
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, void ***, 0x4C) = temp_r0_4;
}
