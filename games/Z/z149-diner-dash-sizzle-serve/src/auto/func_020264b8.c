#include "m2c.h"

void *func_0202634c();                              /* extern */
M2C_UNK func_0202ae08();                            /* extern */
s32 func_02033044(M2C_UNK);                         /* extern */
M2C_UNK func_02033190(s32, M2C_UNK);                /* extern */
void *func_0203528c();                              /* extern */

void func_020264b8(M2C_UNK arg0) {
    s32 temp_r4;

    M2C_FIELD(func_0203528c(), M2C_UNK(**)(M2C_UNK), 4)(arg0);
    temp_r4 = func_02033044(arg0);
    if (M2C_FIELD(func_0202634c(), u8 *, 1) != 0xFF) {
        func_0202ae08();
    }
    func_02033190(temp_r4, 0);
}
