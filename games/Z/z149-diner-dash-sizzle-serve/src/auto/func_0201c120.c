#include "m2c.h"

M2C_UNK func_020148ec(u16);                         /* extern */
M2C_UNK func_0201f7c8();                            /* extern */
extern M2C_UNK data_020c8b18;

void func_0201c120(void) {
    func_020148ec(M2C_FIELD(&data_020c8b18, u16 *, 0x60));
    func_0201f7c8();
}
