/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_0202e6fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0205cfbc(s32);                             /* extern */
u32 func_020916a8();                                /* extern */
extern M2C_UNK data_020bc310;
extern s32 data_020dd6e4;

void func_020710d4(s32 *arg0) {
    s32 var_r4;

    if (*arg0 == 0xD419C236) {
        if (func_020916a8() >= 0x514U) {
            var_r4        = func_0205cfbc(0xF8653C9B);
            data_020dd6e4 = func_0205cfbc(0x100AFF75);
        } else if (func_020916a8() >= 0x3E8U) {
            var_r4        = func_0205cfbc(0xF8653C9A);
            data_020dd6e4 = func_0205cfbc(0x100AFF74);
        } else if (func_020916a8() >= 0x2BCU) {
            var_r4        = func_0205cfbc(0xF8653C99);
            data_020dd6e4 = func_0205cfbc(0x100AFF73);
        } else {
            func_020916a8();
            var_r4        = func_0205cfbc(0xF8653C98);
            data_020dd6e4 = func_0205cfbc(0x100AFF72);
        }
        func_0202e6fc(0x10, 6, 7, 0xF, var_r4);
    } else {
        func_0202e2b4(7, 0xC, func_0205cfbc(0xFF528E66));
    }
    if (M2C_FIELD(&data_020bc310, u8 *, 3) == 0) {
        func_0202e2b4(6, 0x17, func_0205cfbc(0x520B9ACC));
        return;
    }
    func_0202e2b4(6, 0x16, func_0205cfbc(0x52301E18));
    func_0202e2b4(6, 0x17, func_0205cfbc(0xF3D3A51A));
}
