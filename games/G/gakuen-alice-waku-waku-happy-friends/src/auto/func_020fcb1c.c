#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020fcc2c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020fcc58(void *);                      /* extern */
M2C_UNK func_020fcda0(void *);                      /* extern */
M2C_UNK func_020fce1c(void *);                      /* extern */
M2C_UNK func_020fcef8(void *, M2C_UNK);             /* extern */

void func_020fcb1c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_020087dc(arg0 + 0x68, 0, 0xC);
    M2C_FIELD(arg0, s32 *, 0x70) = 0xD;
    func_020fcc58(arg0);
    func_020fcda0(arg0);
    func_020fce1c(arg0);
    func_020fcc2c(arg0, 0, 0);
    func_020fcef8(arg0, 1);
}
