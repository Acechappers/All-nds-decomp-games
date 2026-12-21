#include "m2c.h"

M2C_UNK func_0208a17c(void *);                      /* extern */
M2C_UNK func_0208a44c();                            /* extern */
M2C_UNK func_0208a5cc(void *);                      /* extern */
M2C_UNK func_020a46e8(s32, s32, u8);                /* extern */
M2C_UNK func_020a4b70(s32, s32, u8);                /* extern */

void func_0208a114(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != -1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_0208a44c(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_0208a17c(arg0);
    }
    func_020a4b70(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 *, 0x28));
    func_020a46e8(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, u8 *, 0x28));
    func_0208a5cc(arg0);
}
