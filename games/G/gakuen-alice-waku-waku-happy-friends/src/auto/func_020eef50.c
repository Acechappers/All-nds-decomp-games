#include "m2c.h"

s16 func_020572a4();                                /* extern */

void func_020eef50(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4AC), s16 *, 0x14) = func_020572a4();
}
