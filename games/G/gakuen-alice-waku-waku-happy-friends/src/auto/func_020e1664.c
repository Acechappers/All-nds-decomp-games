#include "m2c.h"

s32 func_0202bf68(s32);                             /* extern */
s32 func_0202bfcc(s32);                             /* extern */
M2C_UNK func_0202f4dc(s32);                         /* extern */
M2C_UNK func_020e20b8(void *, s32);                 /* extern */
M2C_UNK func_020e2224(void *);                      /* extern */

void func_020e1664(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x184) = func_0202bfcc(M2C_FIELD(arg0, s32 *, 0x168));
    temp_r0                       = func_0202bf68(M2C_FIELD(arg0, s32 *, 0x168));
    M2C_FIELD(arg0, s32 *, 0x1B0) = temp_r0;
    if (temp_r0 > 3) {
        M2C_FIELD(arg0, s32 *, 0x1B0) = 3;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1B8) != 0) {
        func_020e2224(arg0);
        func_020e20b8(arg0, M2C_FIELD(arg0, s32 *, 0x1B0));
    }
    func_0202f4dc(M2C_FIELD(arg0, s32 *, 0x2C));
}
