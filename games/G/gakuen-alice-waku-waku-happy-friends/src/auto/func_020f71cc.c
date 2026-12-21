#include "m2c.h"

s32 func_020643fc(M2C_UNK *, void *);               /* extern */
M2C_UNK func_020f72dc();                            /* extern */
M2C_UNK func_020f7454(void *);                      /* extern */
extern M2C_UNK func_020f75b8;

void func_020f71cc(void *arg0) {
    func_020f72dc();
    func_020f7454(arg0);
    M2C_FIELD(arg0, s32 *, 0x240) = func_020643fc(&func_020f75b8, arg0);
}
