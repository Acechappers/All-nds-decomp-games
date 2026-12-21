#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_020538b0(s32, u16, M2C_UNK);           /* extern */

void func_0203a3f4(void *arg0) {
    func_020538b0(func_02052af4(), M2C_FIELD(arg0, u16 *, 0x14), 0);
}
