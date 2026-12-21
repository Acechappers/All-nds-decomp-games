#include "m2c.h"

M2C_UNK func_020a7b24(void *);                      /* extern */
M2C_UNK func_020bdba0(u8);                          /* extern */
M2C_UNK func_020bdc28(u8, s32);                     /* extern */

void func_020a7a80(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_020bdc28(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020bdba0(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020a7b24(arg0);
}
