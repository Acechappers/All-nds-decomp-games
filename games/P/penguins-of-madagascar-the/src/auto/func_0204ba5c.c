#include "m2c.h"

M2C_UNK func_02042284(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0204b5c8(s32);                         /* extern */
extern M2C_UNK data_02187c78;

void func_0204ba5c(void *arg0) {
    func_0204b5c8(M2C_FIELD(arg0, s32 *, 0x48));
    func_02042284(&data_02187c78, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
