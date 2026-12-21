/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0203cca4(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_0203cd18(M2C_UNK, u32);                    /* extern */
extern M2C_UNK *data_020ba93c;
extern M2C_UNK *data_020ba940;
extern M2C_UNK data_020c6f38;
extern M2C_UNK data_020c6f3c;
extern M2C_UNK func_0203cebc;
extern M2C_UNK func_0203cf14;

void func_0203d000(M2C_UNK arg0, M2C_UNK arg1, u32 arg2, s32 arg3) {
    func_0200c070(&data_020c6f38, 0, 8);
    M2C_FIELD(&data_020c6f38, s32 *, 4) = func_0203cd18(arg1, arg2 >> 4);
    func_0203cca4(&data_020c6f38, &data_020c6f3c, 0, arg0);
    if (arg3 == 0) {
        return;
    }
    data_020ba93c = &func_0203cf14;
    data_020ba940 = &func_0203cebc;
}
