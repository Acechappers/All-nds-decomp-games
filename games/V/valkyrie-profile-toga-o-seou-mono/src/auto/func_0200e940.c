#include "m2c.h"

M2C_UNK func_020085e0();                            /* extern */
M2C_UNK func_020086ec();          /* extern */
extern M2C_UNK data_020ac760;
extern M2C_UNK func_0200e96c;

void func_0200e940(void) {
    func_020085e0();
    func_020086ec(0xE, &func_0200e96c);
    M2C_FIELD(&data_020ac760, s32 *, 4) = 0;
}
