#include "m2c.h"

M2C_UNK func_02030fd0(void *);                      /* extern */
M2C_UNK func_0204067c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02034070(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x446) != 0xFFFF) {
        func_0204067c(M2C_FIELD(arg0, s32 *, 0x45C), 0x10, 0);
    }
    func_02030fd0(arg0);
}
