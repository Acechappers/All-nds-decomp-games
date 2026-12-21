#include "m2c.h"

M2C_UNK func_02048434();                            /* extern */
M2C_UNK func_020485a8(s32 *);                       /* extern */

void func_02048410(s32 *arg0) {
    if (*arg0 == 0) {
        return;
    }
    func_02048434(arg0);
    func_020485a8(arg0);
}
