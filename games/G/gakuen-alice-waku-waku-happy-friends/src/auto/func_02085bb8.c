#include "m2c.h"

M2C_UNK func_02085c18(s32);                         /* extern */
M2C_UNK func_020da024(void *);                      /* extern */
M2C_UNK func_020da050(void *);                      /* extern */

void func_02085bb8(void *arg0) {
    func_02085c18(M2C_FIELD(arg0, s32 *, 0x24));
    func_020da050(arg0);
    func_020da024(arg0);
}
