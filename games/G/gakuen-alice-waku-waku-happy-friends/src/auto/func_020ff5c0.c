#include "m2c.h"

M2C_UNK func_020290e8(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_020291bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
M2C_UNK func_020ff610(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0215014c;

void func_020ff5c0(void *arg0, M2C_UNK arg1) {
    func_020ff610(arg0, 1);
    func_020290e8(M2C_FIELD(arg0, s32 *, 0x20), &data_0215014c, 0);
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x20));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x20), arg1);
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x20));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x20));
}
