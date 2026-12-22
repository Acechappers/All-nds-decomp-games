#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200ca08(void *);                      /* extern */
M2C_UNK func_0200f344(void *);                      /* extern */
M2C_UNK func_020ffae8(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0200dab4;

void *func_0200da64(void *arg0) {
    func_020ffae8(M2C_FIELD(arg0, s32 *, 0xA8), 4, 8, &func_0200dab4);
    func_0200f344(arg0 + 0x40);
    func_0200f344(arg0 + 0x3C);
    func_0200f344(arg0 + 0x38);
    func_0200ca08(arg0 + 8);
    func_0200a84c(arg0);
    return arg0;
}
