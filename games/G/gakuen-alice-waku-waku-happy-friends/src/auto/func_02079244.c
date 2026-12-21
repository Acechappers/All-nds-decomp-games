#include "m2c.h"

M2C_UNK func_02028f38();                         /* extern */
M2C_UNK func_0202acb4();                         /* extern */
M2C_UNK func_0202c0e8();                         /* extern */
M2C_UNK func_0202cefc();                         /* extern */
M2C_UNK func_0202f464();                         /* extern */
M2C_UNK func_02055a60();                            /* extern */
M2C_UNK func_02062d8c();                         /* extern */
s32 func_02066198();                          /* extern */
s32 *func_020661a0();                    /* extern */
M2C_UNK func_02079478();                      /* extern */

void func_02079244(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    s32 var_r6;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x258);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x25C) != 0) {
        func_02055a60();
    }
    if (M2C_FIELD(arg0, s32 *, 0x260) != 0) {
        func_02055a60();
    }
    if (M2C_FIELD(arg0, s32 *, 0x294) != 0) {
        func_02055a60();
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x264);
    if (temp_r5 != 0) {
        func_0202c0e8(temp_r5);
        func_02062d8c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x27C);
    if (temp_r5_2 != 0) {
        func_02028f38(temp_r5_2);
        func_02062d8c(temp_r5_2);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x268);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x26C);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x270);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
    }
    temp_r0_5 = M2C_FIELD(arg0, void ***, 0x274);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x278);
    if (temp_r5_3 != 0) {
        func_02028f38(temp_r5_3);
        func_02062d8c(temp_r5_3);
    }
    temp_r5_4 = M2C_FIELD(arg0, s32 *, 0x280);
    if (temp_r5_4 != 0) {
        func_0202acb4(temp_r5_4);
        func_02062d8c(temp_r5_4);
    }
    temp_r5_5 = M2C_FIELD(arg0, s32 *, 0x284);
    if (temp_r5_5 != 0) {
        func_0202acb4(temp_r5_5);
        func_02062d8c(temp_r5_5);
    }
    temp_r5_6 = M2C_FIELD(arg0, s32 *, 0x288);
    if (temp_r5_6 != 0) {
        func_0202cefc(temp_r5_6);
        func_02062d8c(temp_r5_6);
    }
    temp_r5_7 = M2C_FIELD(arg0, s32 *, 0x28C);
    if (temp_r5_7 != 0) {
        func_0202cefc(temp_r5_7);
        func_02062d8c(temp_r5_7);
    }
    temp_r5_8 = M2C_FIELD(arg0, s32 *, 0x290);
    if (temp_r5_8 != 0) {
        func_0202cefc(temp_r5_8);
        func_02062d8c(temp_r5_8);
    }
    temp_r5_9 = M2C_FIELD(arg0, s32 *, 0x29C);
    if (temp_r5_9 != 0) {
        func_0202f464(temp_r5_9);
        func_02062d8c(temp_r5_9);
    }
    if (M2C_FIELD(arg0, s32 *, 0x2A0) != 0) {
        func_02062d8c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x2A4) != 0) {
        func_02062d8c();
    }
    var_r6 = 0;
    if (func_02066198(arg0 + 0x16D8) > 0) {
        do {
            if (*func_020661a0(arg0 + 0x16D8, var_r6) != 0) {
                func_02062d8c(*func_020661a0(arg0 + 0x16D8, var_r6));
            }
            var_r6 += 1;
        } while (var_r6 < func_02066198(arg0 + 0x16D8));
    }
    func_02079478(arg0);
}
