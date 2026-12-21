#include "m2c.h"

M2C_UNK func_02045700(M2C_UNK, s32);                /* extern */
s32 func_020502fc(M2C_UNK *);                       /* extern */
extern M2C_UNK data_0216c5f4;

void func_020456d4(M2C_UNK arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    func_02045700(arg0, func_020502fc(&data_0216c5f4));
}
