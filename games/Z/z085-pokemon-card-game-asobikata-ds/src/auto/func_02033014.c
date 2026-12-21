#include "m2c.h"

M2C_UNK func_02030bcc(void *, void *);              /* extern */

void func_02033014(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x1C) = arg1;
    func_02030bcc(arg0, arg0 + 0x204);
}
