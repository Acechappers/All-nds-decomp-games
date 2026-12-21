#include "m2c.h"

M2C_UNK func_020291bc(s32, s32);                    /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
s32 func_0202bec4(s32, s32);                        /* extern */

void func_020f17bc(void *arg0) {
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x14));
    if (M2C_FIELD(arg0, s32 *, 0x570) == -1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x574) = func_0202bec4(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x584));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x574));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x14));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x14));
}
