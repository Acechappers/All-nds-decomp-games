#include "m2c.h"

M2C_UNK func_020844f0(void *);                      /* extern */
M2C_UNK func_02084508(void *);                      /* extern */
M2C_UNK func_02084558(void *);                      /* extern */
M2C_UNK func_020dc68c(s32, s32);                    /* extern */
M2C_UNK func_020dc734(s32, s32);                    /* extern */
M2C_UNK func_020dc778(s32, s32);                    /* extern */
M2C_UNK func_020dc7d0(s32, s32);                    /* extern */
M2C_UNK func_020dcda0(s32, s32);                    /* extern */
M2C_UNK func_020dce38(s32, s32);                    /* extern */
M2C_UNK func_020dce98(s32, s32);                    /* extern */
M2C_UNK func_020dceb4(s32, s32);                    /* extern */

void func_02084338(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (M2C_FIELD(arg0, s32 *, 0x34) != temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r1;
        func_020dc68c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x24));
        func_020dc734(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x24));
        func_020dc778(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x24));
        func_020dc7d0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x24));
        func_020dceb4(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x24));
    }
    func_020844f0(arg0);
    func_020dcda0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x28));
    func_020dce38(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x38));
    func_020dce98(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x38));
    func_02084508(arg0);
    func_02084558(arg0);
}
