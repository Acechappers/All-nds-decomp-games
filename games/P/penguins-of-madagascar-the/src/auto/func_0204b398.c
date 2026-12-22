#include "m2c.h"

M2C_UNK func_0204b43c(void *);                      /* extern */
M2C_UNK func_021306e4(u8);                          /* extern */
M2C_UNK func_0213076c(u8, s32);                     /* extern */

void func_0204b398(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 2) {
        func_0213076c(M2C_FIELD(arg0, u8 *, 0x38), 0xFFFFFD2D);
    }
    func_021306e4(M2C_FIELD(arg0, u8 *, 0x38));
    func_0204b43c(arg0);
}
