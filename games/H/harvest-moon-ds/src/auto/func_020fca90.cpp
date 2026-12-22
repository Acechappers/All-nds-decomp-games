/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern "C" {

s32 func_020aae40(...);                             /* extern */
s32 func_020b9dd0(...);                                /* extern */
extern M2C_UNK data_02161994;
extern M2C_UNK data_02162d4c;
extern M2C_UNK data_0216343c;
extern M2C_UNK data_0216384c;
extern M2C_UNK data_02169a00;
extern M2C_UNK data_0216ab70;
extern M2C_UNK data_0216e4b0;
extern M2C_UNK data_02194c54;

void func_020fca90(s8 *arg0) {
    M2C_UNK *temp_r2;
    s8 *temp_r3;
    s8 *temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, s8 **, 0x84);
    if (M2C_FIELD(temp_r3, M2C_UNK **, 0) == NULL) {
        return;
    }
    M2C_FIELD(temp_r3, M2C_UNK **, 0) = (M2C_UNK *) *((M2C_UNK *) ((s8 *) &data_02194c54 + (M2C_FIELD(arg0, s32 *, 4) * 4)));
    if ((func_020aae40(0x253) != 0) || (func_020aae40(0x254) != 0) || (func_020aae40(0x255) != 0) ||
        (func_020aae40(0x256) != 0) || (func_020aae40(0x257) != 0) || (func_020aae40(0x25B) != 0) ||
        (func_020aae40(0x25A) != 0) || (func_020aae40(0x259) != 0) || (func_020aae40(0x258) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 4) == 1) {
            if ((func_020b9dd0() >= 0) && (func_020b9dd0() <= 0xF0)) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0216384c;
            } else if ((func_020b9dd0() > 0xF0) && (func_020b9dd0() <= 0x1E0)) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0216343c;
            } else {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02162d4c;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0xB) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0216ab70;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0xC) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02169a00;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0x21) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02161994;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0x22) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0216e4b0;
        }
    }
    temp_r3_2 = M2C_FIELD(arg0, s8 **, 0x84);
    if (M2C_FIELD(temp_r3_2, s32 *, 8) != 0) {
        temp_r2 = M2C_FIELD(temp_r3_2, M2C_UNK **, 0);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) * (M2C_UNK *) ((s8 *) temp_r2 + (M2C_FIELD(temp_r3_2, u16 *, 4) * 0xC));
        }
    }
}
}
