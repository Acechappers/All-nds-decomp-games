#include "m2c.h"

M2C_UNK func_02055a40(void *, s32);                 /* extern */
M2C_UNK func_02079984(void *);                      /* extern */

s32 func_020338e8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    func_02079984(temp_r4);
    func_02055a40(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x25C));
    func_02055a40(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x260));
    func_02055a40(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x294));
    return 2;
}
