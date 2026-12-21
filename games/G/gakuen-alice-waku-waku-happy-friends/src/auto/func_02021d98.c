#include "m2c.h"

M2C_UNK func_02008de0(u8, s32);                     /* extern */
M2C_UNK func_02008e58(u8);                          /* extern */
M2C_UNK func_02021c98(void *);                      /* extern */

void func_02021d98(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02008de0(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02008e58(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02021c98(arg0);
}
