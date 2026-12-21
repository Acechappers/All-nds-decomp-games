/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020087dc(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_0215862c;

void func_0202bdc0(void) {
    s32 var_r3;
    void *temp_r1;

    func_020087dc(M2C_FIELD(&data_0215862c, void **, 4) + 0xA4, 0, 0x14);
    var_r3                                                         = 0;
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0xFA4) = 0;
    do {
        temp_r1 = M2C_FIELD(&data_0215862c, void **, 4) + (var_r3 * 4);
        var_r3 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x58) = 0;
    } while (var_r3 < 8);
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x9C) = 0;
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x98) = 0;
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x54) = 0;
}
