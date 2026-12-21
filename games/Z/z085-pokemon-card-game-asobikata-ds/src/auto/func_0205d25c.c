#include "m2c.h"

M2C_UNK func_0205e714(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0205e7e8(void *, s32);                 /* extern */
extern M2C_UNK data_020dc5a4;

void func_0205d25c(void *arg0) {
    func_0205e714(arg0, 4, 0, &data_020dc5a4, 0);
    func_0205e7e8(arg0, M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x48) = 0xF;
}
