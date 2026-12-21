#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
M2C_UNK func_0200b38c();                            /* extern */
s32 func_0200b404(s32);                             /* extern */
M2C_UNK func_0200b498(s32);                         /* extern */
M2C_UNK func_0202b930(s32);                         /* extern */

s32 func_0202b8f8(s32 arg0) {
    func_0200b38c();
    if (func_0200b404(arg0 + 8) == 0) {
        func_020074d0();
    }
    func_0200b498(arg0 + 8);
    func_0202b930(arg0);
    return 1;
}
