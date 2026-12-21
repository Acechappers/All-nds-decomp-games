#include "m2c.h"

M2C_UNK func_02023b04(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_020c84e8;

void func_02039048(s32 arg0) {
    s32 temp_r0;

    temp_r0 = arg0 * 2;
    func_02023b04(4, 6, 0x82, 0xC3, *((M2C_UNK *) ((s8 *) &data_020c84e8 + (temp_r0 * 4))),
                  *((M2C_UNK *) ((s8 *) &data_020c84e8 + ((temp_r0 + 1) * 4))));
}
