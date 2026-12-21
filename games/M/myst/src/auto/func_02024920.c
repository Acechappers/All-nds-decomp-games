#include "m2c.h"

M2C_UNK func_020249f0(M2C_UNK);                     /* extern */
M2C_UNK func_0206dd74(s32);                         /* extern */
M2C_UNK func_0206de4c();                            /* extern */
extern M2C_UNK data_020ca2a8;

void func_02024920(s32 arg0) {
    if (arg0 < 0) {
        func_020249f0(0);
        return;
    }
    if (M2C_FIELD(&data_020ca2a8, s32 *, 8) != 0) {
        return;
    }
    func_0206de4c();
    func_0206dd74(arg0);
}
