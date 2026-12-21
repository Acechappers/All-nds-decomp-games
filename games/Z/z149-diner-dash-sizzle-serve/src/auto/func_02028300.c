#include "m2c.h"

void *func_0202816c();                              /* extern */
s32 func_0202e694(M2C_UNK);                         /* extern */
M2C_UNK func_020333c0(s32, s32, M2C_UNK);           /* extern */

void func_02028300(s32 arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = func_0202816c();
    func_020333c0(M2C_FIELD(temp_r4, s32 *, 0x18), func_0202e694(arg1), arg1);
}
