#include "m2c.h"

M2C_UNK func_020a5264(M2C_UNK *, void *);           /* extern */
M2C_UNK func_020a7368(s32);                         /* extern */
extern M2C_UNK data_020ef76c;

void func_020a806c(void *arg0) {
    func_020a7368(M2C_FIELD(arg0, s32 *, 0x48));
    func_020a5264(&data_020ef76c, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
