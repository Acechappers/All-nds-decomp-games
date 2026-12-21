/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02023c60(M2C_UNK, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_020c859c;
extern s32 data_020fc680;

void func_02040ddc(void) {
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r6;

    var_r6 = 0;
    do {
        if (data_020fc680 & (1 << var_r6)) {
            temp_r1 = var_r6 * 2;
            temp_ip = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020c859c + (temp_r1 * 4))), s32 *, 4);
            temp_r2 = *((M2C_UNK *) ((s8 *) &data_020c859c + (temp_r1 * 4)));
            func_02023c60(4, temp_r2 + 0x146, temp_ip + 0xA0, 0x10, 0xE, temp_r2, temp_ip);
        }
        var_r6 += 1;
    } while (var_r6 < 0xA);
}
