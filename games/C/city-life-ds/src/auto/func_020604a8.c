#include "m2c.h"

void *func_020502fc(M2C_UNK *);                     /* extern */
M2C_UNK func_0205942c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_0205acb4(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_0213e84c;
extern M2C_UNK data_0216c5f4;

void func_020604a8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_0205acb4(M2C_FIELD(func_020502fc(&data_0216c5f4), s32 *, 0xC), arg2) == 0) {
        return;
    }
    func_0205942c(&data_0213e84c, arg1, 1);
}
