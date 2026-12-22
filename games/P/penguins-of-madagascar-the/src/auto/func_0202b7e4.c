#include "m2c.h"

M2C_UNK func_0206312c(void *, void *);              /* extern */
extern M2C_UNK data_021560f8;

void func_0202b7e4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021560f8;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_0206312c(arg0 + 0x10, arg1 + 0xC);
}
