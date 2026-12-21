/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02037448(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02037468(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0203762c(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_02038b30(M2C_UNK *, u16);                  /* extern */
extern u16 data_020bc0fc;
extern s32 data_020bc114;
extern u8 data_020db604;
extern M2C_UNK data_020db61c;

void func_0206a1c8(u16 arg0, s32 arg1) {
    if (data_020db604 == 0) {
        return;
    }
    if ((data_020bc0fc == arg0) && (arg1 == 0)) {
        return;
    }
    if (data_020db604 != 0) {
        func_0203762c(&data_020db61c, 1);
        data_020bc0fc = 0xFFFF;
    }
    if (func_02038b30(&data_020db61c, arg0) == 0) {
        data_020bc0fc = 0xFFFF;
        return;
    }
    func_02037468(&data_020db61c, 0);
    data_020bc0fc = arg0;
    func_02037448(&data_020db61c, data_020bc114);
}
