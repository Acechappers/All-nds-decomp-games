#include "m2c.h"

M2C_UNK func_0202059c(void *, s32);                 /* extern */
M2C_UNK func_020205ec(void *, s32);                 /* extern */
M2C_UNK func_020206bc(void *);                      /* extern */
s32 func_02021270(void *, s32);                     /* extern */
s32 func_0202daf8();                                /* extern */

s32 func_02020520(void *arg0) {
    if (func_0202daf8() == 0) {
        return 0;
    }
    func_0202059c(arg0, func_02021270(arg0, *M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), s32 **, 0)));
    func_020205ec(arg0, func_02021270(arg0, **M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), s32 ***, 4)));
    func_020206bc(arg0);
    M2C_FIELD(arg0, s32 *, 0x80) = -0x7000;
    M2C_FIELD(arg0, s32 *, 0xA0) = -0x7000;
    return 1;
}
