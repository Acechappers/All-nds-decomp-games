#include "m2c.h"

s32 func_0203cd44(void *);                          /* extern */
M2C_UNK func_0203ec00(void *);                      /* extern */

void func_0203fc3c(void *arg0) {
    if (func_0203cd44(M2C_FIELD(arg0, void **, 0x3C)) == 0) {
        return;
    }
    func_0203ec00(M2C_FIELD(arg0, void **, 0x3C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s8 *, 0x16) = 1;
    M2C_FIELD(arg0, s32 *, 0x14)                          = 0x13;
}
