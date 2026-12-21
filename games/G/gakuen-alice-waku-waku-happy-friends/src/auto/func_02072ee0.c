/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02028f38(void *);                      /* extern */
M2C_UNK func_0202b400(void *);                      /* extern */
M2C_UNK func_0202cefc(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0214a980;

void *func_02072ee0(void *arg0) {
    s32 var_ip;
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r2;
    void *temp_r3;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    void *temp_r5_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a980;
    temp_r5                        = M2C_FIELD(arg0, void **, 0x148);
    if (temp_r5 != NULL) {
        func_02028f38(temp_r5);
        func_02062d8c(temp_r5);
    }
    M2C_FIELD(arg0, void **, 0x148) = NULL;
    temp_r5_2                       = M2C_FIELD(arg0, void **, 0x14C);
    if (temp_r5_2 != NULL) {
        func_02028f38(temp_r5_2);
        func_02062d8c(temp_r5_2);
    }
    M2C_FIELD(arg0, void **, 0x14C) = NULL;
    temp_r5_3                       = M2C_FIELD(arg0, void **, 0x150);
    if (temp_r5_3 != NULL) {
        func_02028f38(temp_r5_3);
        func_02062d8c(temp_r5_3);
    }
    M2C_FIELD(arg0, void **, 0x150) = NULL;
    temp_r5_4                       = M2C_FIELD(arg0, void **, 0x154);
    if (temp_r5_4 != NULL) {
        func_02028f38(temp_r5_4);
        func_02062d8c(temp_r5_4);
    }
    var_ip                          = 0;
    M2C_FIELD(arg0, void **, 0x154) = NULL;
    do {
        temp_r3 = arg0 + (var_ip * 4);
        temp_r2 = M2C_FIELD(temp_r3, void **, 0x7C);
        var_ip += 1;
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s32 *, 0x11C) = 1;
            M2C_FIELD(temp_r3, s32 *, 0x7C)  = 0;
        }
    } while (var_ip < 0xB);
    M2C_FIELD(arg0, M2C_UNK **, 0x140) = &data_0213d6b4;
    temp_r0                            = M2C_FIELD(arg0, void ***, 0x144);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x144) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x74) = &data_0213d6b4;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0x78);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x78) = NULL;
    }
    func_0202cefc(arg0 + 0x18);
    func_0202b400(arg0);
    func_02062d8c(arg0);
    return arg0;
}
