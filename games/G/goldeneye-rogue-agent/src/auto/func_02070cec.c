/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02016b5c(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_0202e680(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0205cfbc(s32);                             /* extern */
s32 func_020841a4();                                /* extern */
extern M2C_UNK data_020bc310;
extern M2C_UNK data_020bc7a3;
extern M2C_UNK data_020bc7b0;
extern M2C_UNK data_020bc7bd;
extern M2C_UNK data_020bc7d1;
extern M2C_UNK data_020bc7e5;
extern M2C_UNK data_020bc7fa;
extern M2C_UNK data_020bc80f;
extern M2C_UNK data_020bc821;

void func_02070cec(void) {
    if ((func_02016b5c(func_020841a4(), &data_020bc7a3, 0xC) == 0) ||
        (func_02016b5c(func_020841a4(), &data_020bc7b0, 0xC) == 0)) {
        func_0202e680(3, 7, 0x1C, func_0205cfbc(0x49DEDC98));
    } else if ((func_02016b5c(func_020841a4(), &data_020bc7bd, 0xC) == 0) ||
               (func_02016b5c(func_020841a4(), &data_020bc7d1, 0xC) == 0)) {
        func_0202e680(3, 7, 0x1C, func_0205cfbc(0x49DEDC99));
    } else if ((func_02016b5c(func_020841a4(), &data_020bc7e5, 0xC) == 0) ||
               (func_02016b5c(func_020841a4(), &data_020bc7fa, 0xC) == 0)) {
        func_0202e680(3, 7, 0x1C, func_0205cfbc(0x49DEDC9A));
    } else if ((func_02016b5c(func_020841a4(), &data_020bc80f, 0xC) == 0) ||
               (func_02016b5c(func_020841a4(), &data_020bc821, 0xC) == 0)) {
        func_0202e680(6, 7, 0x1C, func_0205cfbc(0x49DEDC9B));
    }
    if (M2C_FIELD(&data_020bc310, u8 *, 3) == 0) {
        func_0202e2b4(6, 0x17, func_0205cfbc(0x520B9ACC));
        return;
    }
    func_0202e2b4(6, 0x16, func_0205cfbc(0x52301E18));
    func_0202e2b4(6, 0x17, func_0205cfbc(0xF3D3A51A));
}
