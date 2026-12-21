#include "m2c.h"

M2C_UNK func_02026140(s32, M2C_UNK, s32 *);         /* extern */
s32 func_0202efdc();                                /* extern */
M2C_UNK func_02035fc4(M2C_UNK, s32 *);              /* extern */
extern M2C_UNK data_020e130c;

void func_02035f78(M2C_UNK arg0, s32 *arg1) {
    if (func_0202efdc() == 0) {
        *arg1 = 0;
        func_02035fc4(arg0, arg1);
        return;
    }
    func_02026140(M2C_FIELD(&data_020e130c, s32 *, 0x5D0), arg0, arg1);
}
