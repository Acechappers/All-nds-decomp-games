/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_02095284();                                /* extern */
extern s16 data_020dee9c;
extern s16 data_020deed4;
extern s16 data_020deed8;
extern s16 data_020deee0;
extern s32 data_020deef0;
extern s32 data_020deefc;
extern s32 data_020def04;
extern M2C_UNK data_020def20;
extern M2C_UNK data_020def28;
extern M2C_UNK data_020df0a0;

s32 func_02095480(s32 arg0, void *arg1, s16 arg2) {
    data_020deefc                          = 2;
    M2C_FIELD(&data_020df0a0, s16 *, 0x36) = 1;
    if (arg1 != NULL) {
        M2C_FIELD(&data_020def20, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(&data_020def20, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
        M2C_FIELD(&data_020def20, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
    } else {
        func_0200c070(&data_020def28, 0xFF, 6);
    }
    data_020def04                       = arg0;
    data_020deed8                       = 0;
    data_020dee9c                       = 0;
    data_020deef0                       = 0;
    data_020deee0                       = arg2;
    M2C_FIELD(&data_020def20, s16 *, 4) = 0;
    data_020deed4                       = 1;
    if (func_02095284() == 0) {
        data_020deefc = 9;
        return 0;
    }
    return 1;
}
