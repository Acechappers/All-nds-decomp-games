#include "m2c.h"

M2C_UNK func_020a839c();                            /* extern */
M2C_UNK func_020bdcc4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020be268(M2C_UNK);                     /* extern */
M2C_UNK func_020be404(s32);                         /* extern */
s32 func_020be470();                                /* extern */

void func_020a7250(void) {
    s32 temp_r4;

    func_020a839c();
    func_020bdcc4(0, 0, 0, 0);
    temp_r4 = func_020be470();
    func_020be268(1);
    func_020be404(temp_r4);
}
