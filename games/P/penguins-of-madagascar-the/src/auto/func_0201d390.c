#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0201b718(s32);                         /* extern */
M2C_UNK func_0201dbd8(s32);                         /* extern */
M2C_UNK func_020632e8(s32);                         /* extern */

void *func_0201d390(void *arg0) {
    func_0201b718(arg0 + 0x18);
    func_020632e8(arg0 + 0x20);
    func_0201dbd8(arg0 + 0xC);
    func_0200a84c(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
