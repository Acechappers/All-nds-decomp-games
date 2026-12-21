#include "m2c.h"

M2C_UNK func_020291bc(s32, s32);                    /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
extern M2C_UNK data_02158640;

void func_0202d844(void *arg0) {
    if (M2C_FIELD(&data_02158640, s32 *, 8) == M2C_FIELD(&data_02158640, s32 *, 0xC)) {
        return;
    }
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x24));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(&data_02158640, s32 *, 8));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x24));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x24));
}
