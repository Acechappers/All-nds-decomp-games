#include "m2c.h"

s32 func_02063b30(s32, s32);                        /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_0211d0e8;
extern M2C_UNK data_0211d0ec;
extern M2C_UNK data_0211d0f0;
extern M2C_UNK data_0211d0f4;

void func_0208a17c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 var_r4;
    s32 var_r6;

    var_r4 = -1;
    if ((M2C_FIELD(arg0, s32 *, 0xC) == -1) && (M2C_FIELD(arg0, s32 *, 0x10) == -1)) {
        if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0), 5) != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 6) != 0) ||
            (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 4) != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 7) != 0)) {
            M2C_FIELD(arg0, s32 *, 0xC) = 1;
            return;
        }
        goto block_9;
    }
block_9:
    if (M2C_FIELD(arg0, s32 *, 0x10) == -1) {
        var_r6 = 0;
        do {
            if (func_02063b30(M2C_FIELD(arg0, s32 *, 0), var_r6) != 0) {
                if ((var_r6 != 0) && (var_r6 != 1)) {
                    if ((u32) (var_r6 - 4) <= 3U) {
                        goto block_17;
                    }
                } else {
                block_17:
                    var_r4                       = var_r6;
                    M2C_FIELD(arg0, s32 *, 0x18) = var_r6;
                }
            }
            var_r6 += 1;
        } while (var_r6 < 0xD);
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 0) != 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x18) == 0) &&
            (((M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x18) = -1,
               M2C_FIELD(arg0, s32 *, 0x10) = -1, M2C_FIELD(arg0, s32 *, 0x20) = 0, temp_r1 = M2C_FIELD(arg0, s32 *, 0x14),
               (temp_r1 == 1)) &&
              !(M2C_FIELD(arg0, u8 *, 0x28) & 1)) ||
             ((temp_r1 == 2) && !(M2C_FIELD(arg0, u8 *, 0x28) & 2)) ||
             ((temp_r1 == 3) && !(M2C_FIELD(arg0, u8 *, 0x28) & 4)))) {
            func_0207728c(func_02077154(), 3);
        }
    } else if ((func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 1) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) == 1)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = -1;
        M2C_FIELD(arg0, s32 *, 0x10) = -1;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    switch (var_r4) {
        default:
            break;
        case 0:
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xC);
            if (temp_r1_2 != -1) {
                M2C_FIELD(arg0, s32 *, 0x10) = temp_r1_2;
                M2C_FIELD(arg0, s32 *, 0x20) = 1;
            }
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
            break;
        case 5:
            temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
            if ((temp_r2 != -1) && (M2C_FIELD(arg0, s32 *, 0x10) == -1)) {
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) * ((M2C_UNK *) ((s8 *) &data_0211d0e8 + (temp_r2 * 0x10)));
            }
            break;
        case 6:
            temp_r2_2 = M2C_FIELD(arg0, s32 *, 0xC);
            if ((temp_r2_2 != -1) && (M2C_FIELD(arg0, s32 *, 0x10) == -1)) {
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) * ((M2C_UNK *) ((s8 *) &data_0211d0ec + (temp_r2_2 * 0x10)));
            }
            break;
        case 4:
            temp_r2_3 = M2C_FIELD(arg0, s32 *, 0xC);
            if ((temp_r2_3 != -1) && (M2C_FIELD(arg0, s32 *, 0x10) == -1)) {
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) * ((M2C_UNK *) ((s8 *) &data_0211d0f0 + (temp_r2_3 * 0x10)));
            }
            break;
        case 7:
            temp_r2_4 = M2C_FIELD(arg0, s32 *, 0xC);
            if ((temp_r2_4 != -1) && (M2C_FIELD(arg0, s32 *, 0x10) == -1)) {
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) * ((M2C_UNK *) ((s8 *) &data_0211d0f4 + (temp_r2_4 * 0x10)));
            }
            break;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(arg0, s32 *, 0x30) == temp_r1_3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r1_3;
    func_0207728c(func_02077154(), 4);
}
