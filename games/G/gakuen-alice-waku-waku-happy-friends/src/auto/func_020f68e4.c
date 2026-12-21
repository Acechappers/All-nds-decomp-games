#include "m2c.h"

M2C_UNK func_020290e8(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_020291bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
M2C_UNK func_020f6984(s32 *, M2C_UNK);              /* extern */
extern M2C_UNK data_0214f98c;

void func_020f68e4(s32 *arg0, M2C_UNK arg1) {
    func_020f6984(arg0, 0);
    func_020290e8(*arg0, &data_0214f98c, 0);
    func_0202923c(*arg0);
    func_020291bc(*arg0, arg1);
    func_0202925c(*arg0);
    func_0202924c(*arg0);
}
