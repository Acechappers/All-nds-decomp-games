#include "m2c.h"

M2C_UNK func_020291bc(s32, s32);                    /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */

void func_020dc68c(void *arg0, s32 arg1) {
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x14));
    if ((arg1 != -1) && (arg1 != 0)) {
        func_020291bc(M2C_FIELD(arg0, s32 *, 0x14), arg1);
        func_0202925c(M2C_FIELD(arg0, s32 *, 0x14));
        func_0202924c(M2C_FIELD(arg0, s32 *, 0x14));
    }
}
