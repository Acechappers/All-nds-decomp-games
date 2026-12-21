#include "m2c.h"

M2C_UNK func_020277d4(M2C_UNK *);                   /* extern */
M2C_UNK func_02027970(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0213d570;
extern s32 data_021585e4;
extern M2C_UNK data_02158600;
extern M2C_UNK data_02158610;

void *func_02027428(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d570;
    if (data_021585e4 == 0) {
        func_02027970(&data_02158600);
        func_020277d4(&data_02158610);
    }
    data_021585e4 += 1;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
