#include "m2c.h"

M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020eac84();                            /* extern */
M2C_UNK func_020eb03c(void *);                      /* extern */
M2C_UNK func_020eb780(void *, M2C_UNK);             /* extern */

s32 func_020ea878(void *arg0, M2C_UNK arg1, s32 *arg2) {
    s32 temp_r0;

    func_020eac84();
    func_020eb03c(arg0);
    func_020eb780(arg0, arg1);
    *arg2   = -1;
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x188);
    if (temp_r0 < -0x8000) {
        func_0207728c(M2C_FIELD(arg0, s32 *, 0), 0x27);
        *arg2 = 0;
    } else if (temp_r0 > 0xC8000) {
        func_0207728c(M2C_FIELD(arg0, s32 *, 0), 0x27);
        *arg2 = 1;
    }
    if ((s32) *arg2 >= 0) {
        return 1;
    }
    return 0;
}
