#include "m2c.h"

M2C_UNK func_021534a4(M2C_UNK *, s32, s32);         /* extern */
extern M2C_UNK data_021be63c;
extern M2C_UNK data_021be644;

void func_02130ecc(s32 arg0, s32 arg1) {
    if ((arg0 == M2C_FIELD(&data_021be63c, s32 *, 4)) && (arg1 == M2C_FIELD(&data_021be63c, s32 *, 0))) {
        return;
    }
    func_021534a4(&data_021be644, arg0 + 8, arg1 + 4);
}
