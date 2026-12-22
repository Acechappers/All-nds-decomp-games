#include "m2c.h"

M2C_UNK func_02007504();                          /* extern */
M2C_UNK func_0200758c();                     /* extern */
M2C_UNK func_02029c20();                      /* extern */

void func_02029b80(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0200758c(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02007504(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02029c20(arg0);
}
