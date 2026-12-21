#include "m2c.h"

M2C_UNK func_02021650(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02156cb0;

void func_02021598(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02156cb0, s32 *, 0) = arg0;
    M2C_FIELD(&data_02156cb0, s32 *, 4) = arg1;
    func_02021650(&data_02156cb0);
}
