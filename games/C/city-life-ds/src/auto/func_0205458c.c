#include "m2c.h"

M2C_UNK func_0204b240(s32);                         /* extern */
M2C_UNK func_0204b5d8(s32);                         /* extern */
M2C_UNK func_0204bbc0(s32);                         /* extern */
M2C_UNK func_02050350(s32);                         /* extern */
M2C_UNK func_0205531c(s32);                         /* extern */

void *func_0205458c(void *arg0) {
    func_0204b5d8(arg0 + 8);
    func_0204bbc0(arg0 + 0x10);
    func_02050350(arg0 + 0x18);
    func_0204b240(arg0 + 0x20);
    func_0205531c(arg0 + 0x28);
    M2C_FIELD(arg0, s32 *, 0) = 0x50;
    M2C_FIELD(arg0, s32 *, 4) = 0x50;
    return arg0;
}
