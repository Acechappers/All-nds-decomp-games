/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_0210b34c(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
s32 func_0210b3d4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
extern M2C_UNK data_0218ca28;
extern M2C_UNK data_0218ca38;
extern M2C_UNK data_0218ca44;
extern M2C_UNK data_0218caac;
extern s32 data_0218d584;

s32 func_02107730(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    if (data_0218d584 != 0) {
        data_0218d584 = 0;
        func_0212da80(0x10);
    }
    M2C_FIELD(&data_0218ca28, s32 *, 4) = 0;
    if (M2C_FIELD(&data_0218ca28, s32 *, 0x18) == 0) {
        M2C_FIELD(&data_0218ca28, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(&data_0218ca28, s32 *, 0x20) = (s32) M2C_FIELD(arg1, u16 *, 2);
        M2C_FIELD(&data_0218ca28, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 4);
        if (func_0210b34c(&data_0218ca44, &data_0218ca38, arg0) == 0) {
            return 0;
        }
    }
    if (func_0210b3d4(arg0, &data_0218ca38, &data_0218caac, arg2) == 0) {
        return 0;
    }
    return 1;
}
