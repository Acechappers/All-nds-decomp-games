#include "m2c.h"

M2C_UNK func_02053b38(void *);                      /* extern */

void func_02056c1c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        return;
    }
    func_02053b38(arg0 + 0x1C);
}
