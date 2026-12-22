#include "m2c.h"

M2C_UNK func_02021d3c();                      /* extern */

void func_02060054(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x6A) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02021d3c(arg0 + 4);
}
