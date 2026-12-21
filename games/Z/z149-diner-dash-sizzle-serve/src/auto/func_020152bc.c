#include "m2c.h"

M2C_UNK func_02015158(M2C_UNK, s32, M2C_UNK, u8);   /* extern */
s32 func_02021c0c(M2C_UNK, M2C_UNK *, u8);          /* extern */
M2C_UNK func_02051f00(M2C_UNK *);                   /* extern */
M2C_UNK func_02052018(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020b4c8c;
extern M2C_UNK data_020b4c91;

void func_020152bc(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    func_02051f00(&data_020b4c8c);
    func_02052018(&data_020b4c8c, arg2);
    func_02015158(arg0, func_02021c0c(arg0, &data_020b4c91, arg4), arg3, arg4);
}
