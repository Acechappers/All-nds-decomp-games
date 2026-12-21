#include "m2c.h"

M2C_UNK func_0200872c(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_02029a78();                            /* extern */
s32 func_02062d80(M2C_UNK);                         /* extern */
extern s32 data_02158628;

void func_02029a48(void) {
    s32 temp_r0;

    func_02029a78();
    temp_r0       = func_02062d80(0x9C0);
    data_02158628 = temp_r0;
    func_0200872c(0, temp_r0, 0x9C0);
}
