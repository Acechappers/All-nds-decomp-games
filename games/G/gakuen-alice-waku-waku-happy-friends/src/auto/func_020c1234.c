#include "m2c.h"

s32 func_020c4538();                                /* extern */
s32 func_020c4598(void *, s32);                     /* extern */
s32 func_020c4600(void *, s32);                     /* extern */
s32 func_020c4670(void *, s32);                     /* extern */

void func_020c1234(void *arg0, s32 arg1) {
    if ((func_020c4538() == 0) && (func_020c4598(arg0, arg1) == 0) && (func_020c4600(arg0, arg1) == 0) &&
        (func_020c4670(arg0, arg1) == 0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5B4) = arg1;
}
