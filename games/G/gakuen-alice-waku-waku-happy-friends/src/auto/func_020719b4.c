#include "m2c.h"

M2C_UNK func_0202ca04(s32, void *);                 /* extern */
M2C_UNK func_0202f4dc(s32);                         /* extern */
s32 func_02070bb0(s32);                             /* extern */
M2C_UNK func_0207223c(void *);                      /* extern */

void func_020719b4(void *arg0) {
    func_0202ca04(func_02070bb0(M2C_FIELD(arg0, s32 *, 0)), arg0 + 0x1C);
    func_0207223c(arg0);
    func_0202f4dc(M2C_FIELD(arg0, s32 *, 8));
}
