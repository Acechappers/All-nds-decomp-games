#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
M2C_UNK func_02023dc8(M2C_UNK);                     /* extern */
s32 func_0204d12c(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK func_02023500;

s32 func_020234c4(void) {
    func_02022490(3);
    if (func_0204d12c(&func_02023500, 0) == 2) {
        return 1;
    }
    func_020224f4();
    func_02023dc8(0);
    return 0;
}
