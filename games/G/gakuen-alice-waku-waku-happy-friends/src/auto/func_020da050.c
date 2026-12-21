#include "m2c.h"

M2C_UNK func_020d96c0(s32);                         /* extern */
M2C_UNK func_020d9aa0(void *);                      /* extern */
M2C_UNK func_020da0d8(void *);                      /* extern */
M2C_UNK func_020da1d0(void *);                      /* extern */
M2C_UNK func_020da2f8(void *);                      /* extern */
M2C_UNK func_020da540(void *);                      /* extern */
M2C_UNK func_020daa84(void *);                      /* extern */
M2C_UNK func_020dad3c(void *);                      /* extern */
M2C_UNK func_020dad78(void *);                      /* extern */
M2C_UNK func_020daf90(void *);                      /* extern */
M2C_UNK func_020db004(void *);                      /* extern */
M2C_UNK func_020db238(void *);                      /* extern */

void func_020da050(void *arg0) {
    s32 var_r1;

    func_020d96c0(arg0 + 0x5C);
    func_020db238(arg0);
    func_020da0d8(arg0);
    func_020da1d0(arg0);
    func_020da2f8(arg0);
    func_020da540(arg0);
    func_020dad3c(arg0);
    func_020d9aa0(arg0 + 0x5C);
    func_020daa84(arg0);
    func_020dad78(arg0);
    func_020daf90(arg0);
    func_020db004(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x280) == M2C_FIELD(arg0, s32 *, 0x244)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2D4), s32 *, 0x18) = var_r1;
}
