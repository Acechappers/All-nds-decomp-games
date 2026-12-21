#include "m2c.h"

M2C_UNK func_0206435c();                            /* extern */
s32 func_020643fc(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK func_020d9548;

void func_020d915c(void *arg0) {
    func_0206435c();
    M2C_FIELD(arg0, s32 *, 0x44) = func_020643fc(&func_020d9548, 0);
}
