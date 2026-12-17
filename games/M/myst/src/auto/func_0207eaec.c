#include "m2c.h"

M2C_UNK func_02080fc4(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0207e2a0(s32);                         /* extern */
extern M2C_UNK data_0217d53c;

void func_0207eaec(void *arg0) {
    func_0207e2a0(M2C_FIELD(arg0, s32 *, 0x48));
    func_02080fc4(&data_0217d53c, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
