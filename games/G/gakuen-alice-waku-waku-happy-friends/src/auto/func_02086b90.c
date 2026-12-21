#include "m2c.h"

M2C_UNK func_0202f4dc(s32);                         /* extern */
s32 func_0202fdb8(s32);                             /* extern */
s32 func_0202fe40(s32);                             /* extern */
M2C_UNK func_02086bf8();                            /* extern */
M2C_UNK func_02086d10(void *);                      /* extern */
M2C_UNK func_02086e44(void *);                      /* extern */
M2C_UNK func_02086fd0(void *);                      /* extern */
M2C_UNK func_020870e8(void *, void *, M2C_UNK, s32); /* extern */

void func_02086b90(void *arg0) {
    func_02086bf8();
    func_02086d10(arg0);
    func_02086e44(arg0);
    func_02086fd0(arg0);
    func_020870e8(arg0, arg0 + 0x3C, 0xA, func_0202fdb8(M2C_FIELD(arg0, s32 *, 0x430)));
    func_020870e8(arg0, arg0 + 0x1A4, 0xA, func_0202fe40(M2C_FIELD(arg0, s32 *, 0x430)));
    func_0202f4dc(M2C_FIELD(arg0, s32 *, 0x41C));
}
