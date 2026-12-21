#include "m2c.h"

M2C_UNK func_02052af4();                            /* extern */
void *func_02068180();                              /* extern */

void func_02032e98(void *arg0) {
    void *temp_r1;

    func_02052af4();
    temp_r1                         = M2C_FIELD(func_02068180(), void **, 0x34);
    M2C_FIELD(arg0, void **, 0x45C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x2B4)   = (s32) M2C_FIELD(temp_r1, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 4)       = 1;
}
