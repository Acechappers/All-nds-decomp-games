#include "m2c.h"

M2C_UNK func_0212f618(s32);                         /* extern */
M2C_UNK func_0212fed4();                            /* extern */
extern M2C_UNK data_0218b3c4;

void func_02103cb8(void) {
    if (M2C_FIELD(&data_0218b3c4, s32 *, 0x18) == 0) {
        return;
    }
    do {
        func_0212f618(0x82DC);
        func_0212fed4();
    } while (M2C_FIELD(&data_0218b3c4, s32 *, 0x18) != 0);
}
