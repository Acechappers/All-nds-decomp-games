#include "m2c.h"

M2C_UNK func_020fc308(s32);                         /* extern */
M2C_UNK func_020fcb1c(s32);                         /* extern */
M2C_UNK func_020fd534();                            /* extern */
M2C_UNK func_020fd654(s32);                         /* extern */

void func_020fd49c(s32 arg0) {
    func_020fd534();
    func_020fd654(arg0);
    func_020fc308(arg0 + 0x38);
    func_020fcb1c(arg0 + 0x348);
}
