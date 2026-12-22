#include "m2c.h"

M2C_UNK func_02071ca8();                         /* extern */
M2C_UNK func_02071cb8();                            /* extern */

void func_0206b6e4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        func_02071cb8();
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
    func_02071ca8(arg1);
}
