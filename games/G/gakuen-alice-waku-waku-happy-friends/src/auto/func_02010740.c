/* compiler: 1.2/sp2p3 -pid */
#include "m2c.h"

M2C_UNK func_0200739c(void *, M2C_UNK);             /* extern */
s32 func_0200fcfc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
void *func_0200fe1c();                              /* extern */
s32 func_0200fea4(M2C_UNK, M2C_UNK, s32);           /* extern */
M2C_UNK func_0200ffd0(M2C_UNK, M2C_UNK);            /* extern */

s32 func_02010740(M2C_UNK arg0, u32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    u16 temp_r0_2;
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_0200fe1c(arg0);
    temp_r0 = func_0200fcfc(5, 7, 9, 8, 0xA, 0xB);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r2   = M2C_FIELD(temp_r4, void **, 4);
    temp_r0_2 = M2C_FIELD(temp_r2, u16 *, 0);
    if ((temp_r0_2 == 7) || (temp_r0_2 == 9)) {
        if ((arg1 < 1U) || (arg1 > 0xFU)) {
            return 6;
        }
        func_0200739c(temp_r2 + 0x182, 2);
        if (!(M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x182) & (1 << arg1))) {
            return 7;
        }
        goto block_11;
    }
    if (arg1 != 0) {
        return 6;
    }
block_11:
    func_0200ffd0(0xD, arg0);
    var_r0 = func_0200fea4(0xD, 1, 1 << arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
