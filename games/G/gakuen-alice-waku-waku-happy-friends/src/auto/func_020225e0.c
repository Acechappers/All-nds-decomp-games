/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020225b0(void *);                      /* extern */
M2C_UNK func_02008cf0(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
s32 func_0200915c();                                /* extern */
M2C_UNK func_0200919c(s32);                         /* extern */
M2C_UNK func_0200922c(M2C_UNK);                     /* extern */
M2C_UNK func_0200c964(void *);                      /* extern */
M2C_UNK func_0200c97c(void *);                      /* extern */

void func_020225e0(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02008cf0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0200c97c(arg0 + 8);
        func_0200c964(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0200915c();
        func_0200922c(1);
        func_0200919c(temp_r5);
    }
    func_020225b0(arg0);
}
