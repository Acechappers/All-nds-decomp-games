#include "m2c.h"

M2C_UNK func_020291bc(s32, u16);                    /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
M2C_UNK func_020da524();                            /* extern */

void func_020da4ec(void *arg0, s32 arg1) {
    func_020da524();
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x2A0), (u16) (arg1 + 0x7F));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x2A0));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x2A0));
}
