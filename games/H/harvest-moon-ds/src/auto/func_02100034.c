#include "m2c.h"

M2C_UNK func_020f7b20(s32, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_020fa4cc(void *, s32, s32, s32);       /* extern */
typedef struct {
    u8 a, b;
} DIM;
extern DIM data_0215e4e4[];
extern DIM data_0215e4e5[];
extern M2C_UNK data_021943f8;
extern s32 data_021c8c5c;
extern s32 data_022c3ec0;

void func_02100034(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r4_2;
    u8 *var_r5;
    s32 var_r6;
    s32 temp_r1_2;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r1;
    s32 var_r9;
    s32 spC;
    s32 var_r10;

    temp_r5   = M2C_FIELD(arg0, s32 *, 4);
    temp_r4   = temp_r5 - 0x39;
    temp_r4_2 = data_0215e4e4[temp_r4].a + 1;
    spC       = data_0215e4e5[temp_r4].a + 4;
    var_r5    = data_021c8c5c + 0x4E6C;
    if (temp_r5 == 0x39) {
        var_r5 += 0x366;
    }
    var_r10 = 4;
    if (spC <= 4) {
        return;
    }
    var_r8 = 8;
    do {
        var_r6 = 1;
        if (temp_r4_2 > 1) {
            var_r9 = 2;
            do {
                temp_r1   = *var_r5;
                var_r7    = 0xFFFF;
                temp_r1_2 = temp_r1 & 0xF;
                if (((s32) temp_r1 >> 4) != 0) {
                    var_r7 = 0xB000;
                } else if (temp_r1_2 < 0xC) {
                    if (M2C_FIELD((M2C_FIELD(&data_021943f8, s32 *, 8) + (temp_r1_2 * 2)), u16 *, -2) == 0x1000) {
                        func_020f7b20(data_022c3ec0, var_r9, var_r8, 2, 2, 0xD0, 0xF0);
                    }
                } else {
                    var_r7 = temp_r1_2 + 0xFF5;
                    if (temp_r1_2 >= 0xD) {
                        func_020f7b20(data_022c3ec0, var_r9, var_r8, 2, 2, (s32) (u8) (((temp_r1_2 - 0xD) * 0x10) + 0xD0),
                                      0xF0);
                    }
                }
                if (var_r7 != 0xFFFF) {
                    func_020fa4cc(arg0, var_r6, var_r10, var_r7);
                }
                var_r9 += 2;
                var_r6 += 1;
                var_r5 += 1;
            } while (var_r6 < temp_r4_2);
        }
        var_r10 += 1;
        var_r8 += 2;
    } while (var_r10 < spC);
}
