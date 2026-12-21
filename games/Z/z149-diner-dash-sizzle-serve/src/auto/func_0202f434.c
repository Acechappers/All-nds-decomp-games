#include "m2c.h"

M2C_UNK func_0202ced4(s32, M2C_UNK);                /* extern */
void *func_0202e68c();                              /* extern */
s32 func_02033044();                                /* extern */

void func_0202f434(s32 arg0, M2C_UNK arg1) {
    if (M2C_FIELD(func_0202e68c(), u8 *, 0xC) == 0xFF) {
        return;
    }
    func_0202ced4(func_02033044(), arg1);
}
