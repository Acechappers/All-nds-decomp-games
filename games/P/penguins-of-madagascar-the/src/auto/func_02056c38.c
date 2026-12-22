#include "m2c.h"

M2C_UNK func_02053b48(void *);                      /* extern */

void func_02056c38(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        return;
    }
    func_02053b48(arg0 + 0x1C);
}
