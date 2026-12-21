#include "m2c.h"

M2C_UNK func_020291bc(s32);                         /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */

void func_0209e004(void *arg0) {
    func_0202923c(M2C_FIELD(arg0, s32 *, 0xC));
    if (M2C_FIELD(arg0, s32 *, 0x2C4) == -1) {
        return;
    }
    func_020291bc(M2C_FIELD(arg0, s32 *, 0xC));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0xC));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0xC));
}
