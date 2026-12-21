#include "m2c.h"

M2C_UNK func_02052af4();                            /* extern */
s32 func_02054418();                                /* extern */

void func_0204a594(void *arg0) {
    func_02052af4();
    if (func_02054418() != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}
