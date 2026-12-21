#include "m2c.h"

M2C_UNK func_02073010();                            /* extern */
extern M2C_UNK data_020ddc84;

void func_02073048(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(&data_020ddc84, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(&data_020ddc84, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_02073010();
}
