/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0212fce4();                            /* extern */
M2C_UNK func_0212fdec(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0212fe38(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_02193998;
extern M2C_UNK func_0212cd9c;

void func_0212f6e4(void) {
    if (data_02193998 != 0) {
        return;
    }
    data_02193998 = 1;
    func_0212fce4();
    do {

    } while (func_0212fe38(0xC, 1) == 0);
    func_0212fdec(0xC, &func_0212cd9c);
}
