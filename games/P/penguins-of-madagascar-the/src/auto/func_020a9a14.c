#include "m2c.h"

M2C_UNK func_02016694(s32);                         /* extern */
s32 func_020278e0(void *);                          /* extern */
M2C_UNK func_020a8f54(s32 *, void *);               /* extern */
M2C_UNK func_020aad24(s32);                         /* extern */
M2C_UNK func_020aad50(s32, s32);                    /* extern */

void func_020a9a14(void *arg0) {
    s32 sp0;
    s32 temp_r4;

    func_020aad24(M2C_FIELD(arg0, s32 *, 0xF0));
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xF0);
    func_020aad50(temp_r4, func_020278e0(arg0));
    func_020a8f54(&sp0, arg0);
    func_02016694(sp0);
}
