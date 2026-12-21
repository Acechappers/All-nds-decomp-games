/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203f934(s32, s32);                    /* extern */
s32 func_020ae464();                                /* extern */
extern s32 data_020c3a2c;

void func_0202f090(s32 arg0) {
    if (func_020ae464() != 0) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_0203f934(data_020c3a2c, arg0);
}
