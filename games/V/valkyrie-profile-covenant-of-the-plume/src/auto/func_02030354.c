#include "m2c.h"

M2C_UNK func_02030384();                     /* extern */
s32 func_02030460();                         /* extern */
M2C_UNK func_02030484();                            /* extern */
M2C_UNK func_020304d8();                     /* extern */

void func_02030354(M2C_UNK arg0, s32 *arg1) {
    func_02030484();
    func_02030384(arg0);
    *arg1 = func_02030460(arg0);
    func_020304d8(arg0);
}
