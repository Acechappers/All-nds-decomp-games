#include "m2c.h"

M2C_UNK func_0204d8d8(M2C_UNK *, void *, void **, M2C_UNK); /* extern */

void func_0204d800(void *arg0, M2C_UNK arg1) {
    void *sp4;
    M2C_UNK sp0;
    void *temp_r1;

    M2C_FIELD(arg0, s8 *, 1) = 1;
    temp_r1                  = arg0 + 4;
    sp4                      = temp_r1;
    func_0204d8d8(&sp0, temp_r1, &sp4, arg1);
}
