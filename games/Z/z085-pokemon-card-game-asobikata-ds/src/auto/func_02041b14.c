#include "m2c.h"

M2C_UNK func_0203c504(s32);                         /* extern */
s32 func_0203cd44(s32);                             /* extern */
M2C_UNK func_02043078(void *);                      /* extern */

void func_02041b14(void *arg0) {
    func_0203c504(M2C_FIELD(arg0, s32 *, 0x3C));
    if (func_0203cd44(M2C_FIELD(arg0, s32 *, 0x3C)) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s8 *, 0x1F) = 1;
    func_02043078(arg0);
}
