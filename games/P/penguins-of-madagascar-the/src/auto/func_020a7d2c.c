#include "m2c.h"

M2C_UNK func_02055cbc(s32);                         /* extern */
M2C_UNK func_0212d874(M2C_UNK *);                   /* extern */
M2C_UNK func_0212de04(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_02188844;
extern M2C_UNK data_0218888c;

s32 func_020a7d2c(s32 arg0) {
    func_0212de04(&data_02188844, 0x64, 1);
    func_0212d874(&data_0218888c);
    func_02055cbc(arg0);
    return arg0;
}
