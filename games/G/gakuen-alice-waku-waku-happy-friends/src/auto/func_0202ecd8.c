/* compiler: 2.0/sp1p5 -O2,p */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202ebac(M2C_UNK, M2C_UNK);
M2C_UNK func_0202ebec(M2C_UNK, M2C_UNK);
M2C_UNK func_02063a8c(void);
M2C_UNK func_02063b30(M2C_UNK, M2C_UNK);
M2C_UNK func_02077154(void);
void func_0207728c(M2C_UNK, M2C_UNK);

extern M2C_UNK data_0210e854;
extern M2C_UNK data_02158640;

void func_0202ecd8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    s32 var_r8_5;
    s32 var_r8_6;

    temp_r4           = func_02077154();
    *(M2C_UNK *) arg0 = func_02063a8c();
    var_r5            = M2C_FIELD(&data_02158640, s32 *, 8);
    if (M2C_FIELD(&data_02158640, s32 *, 4) != 0) {
        return;
    }
    temp_r0 = *(M2C_UNK *) arg0;
    if (var_r5 == -1) {
        if (func_02063b30(temp_r0, 6) != 0) {
            var_r8 = 5;
            do {
            loop_5:
                var_r8 -= 1;
                if (var_r8 < 0) {
                    var_r8 = 9;
                }
                var_r5 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8 * 4))), s32 *, 0x28);
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_5;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        } else if (func_02063b30(*(M2C_UNK *) arg0, 7) != 0) {
            var_r8_2 = 3;
            do {
            loop_12:
                var_r8_2 += 1;
                if (var_r8_2 > 9) {
                    var_r8_2 = 0;
                }
                var_r5 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8_2 * 4))), s32 *, 0x28);
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_12;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        } else if (func_02063b30(*(M2C_UNK *) arg0, 5) != 0) {
            var_r8_3 = 5;
            do {
            loop_19:
                var_r8_3 -= 1;
                if (var_r8_3 < 0) {
                    var_r8_3 = 9;
                }
                var_r5 = *((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8_3 * 4)));
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_19;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        } else if (func_02063b30(*(M2C_UNK *) arg0, 4) != 0) {
            var_r8_4 = 3;
            do {
            loop_26:
                var_r8_4 += 1;
                if (var_r8_4 > 9) {
                    var_r8_4 = 0;
                }
                var_r5 = *((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8_4 * 4)));
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_26;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        }
    } else if (func_02063b30(temp_r0, 6) != 0) {
        var_r4 = 0;
    loop_33:
        if (var_r5 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r4 * 4))), s32 *, 0x28)) {
            do {
            loop_35:
                var_r4 -= 1;
                if (var_r4 < 0) {
                    var_r4 = 9;
                }
                var_r5 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r4 * 4))), s32 *, 0x28);
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_35;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        } else {
            var_r4 += 1;
            if (var_r4 >= 0xA) {

            } else {
                goto loop_33;
            }
        }
    } else if (func_02063b30(*(M2C_UNK *) arg0, 7) != 0) {
        var_r4_2 = 0;
    loop_44:
        if (var_r5 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r4_2 * 4))), s32 *, 0x28)) {
            do {
            loop_46:
                var_r4_2 += 1;
                if (var_r4_2 > 9) {
                    var_r4_2 = 0;
                }
                var_r5 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r4_2 * 4))), s32 *, 0x28);
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_46;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        } else {
            var_r4_2 += 1;
            if (var_r4_2 >= 0xA) {

            } else {
                goto loop_44;
            }
        }
    } else if (func_02063b30(*(M2C_UNK *) arg0, 5) != 0) {
        var_r8_5 = 0;
    loop_55:
        if (var_r5 == *((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8_5 * 4)))) {
            do {
            loop_57:
                var_r8_5 -= 1;
                if (var_r8_5 < 0) {
                    var_r8_5 = 9;
                }
                var_r5 = *((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8_5 * 4)));
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_57;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        } else {
            var_r8_5 += 1;
            if (var_r8_5 >= 0xA) {

            } else {
                goto loop_55;
            }
        }
    } else if (func_02063b30(*(M2C_UNK *) arg0, 4) != 0) {
        var_r8_6 = 0;
    loop_66:
        if (var_r5 == *((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8_6 * 4)))) {
            do {
            loop_68:
                var_r8_6 += 1;
                if (var_r8_6 > 9) {
                    var_r8_6 = 0;
                }
                var_r5 = *((M2C_UNK *) ((s8 *) &data_0210e854 + (var_r8_6 * 4)));
                if (func_0202ebec(arg0, var_r5) == 0) {
                    goto loop_68;
                }
            } while (func_0202ebac(arg0, var_r5) == 0);
        } else {
            var_r8_6 += 1;
            if (var_r8_6 >= 0xA) {

            } else {
                goto loop_66;
            }
        }
    } else if ((func_02063b30(*(M2C_UNK *) arg0, 0) != 0) && (var_r5 != -1)) {
        M2C_FIELD(&data_02158640, s32 *, 4) = 1;
        func_0207728c(temp_r4, 1);
    }
    if (M2C_FIELD(&data_02158640, s32 *, 8) != var_r5) {
        M2C_FIELD(&data_02158640, s32 *, 0x178) = var_r5;
    }
}
