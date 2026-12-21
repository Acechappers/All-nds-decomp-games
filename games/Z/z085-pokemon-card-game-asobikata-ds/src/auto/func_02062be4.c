#include "m2c.h"

s32 func_02023f54();                                /* extern */
M2C_UNK func_02023f98(s32, M2C_UNK);                /* extern */
M2C_UNK func_02062c44(void *);                      /* extern */
M2C_UNK func_02062db0(void *);                      /* extern */
M2C_UNK func_02062f64(void *);                      /* extern */

void func_02062be4(void *arg0) {
    func_02023f98(func_02023f54(), 0x32);
    func_02062c44(arg0);
    func_02062db0(arg0);
    func_02062f64(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
