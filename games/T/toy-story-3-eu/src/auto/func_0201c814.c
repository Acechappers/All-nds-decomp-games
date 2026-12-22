/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201cf08();                            /* extern */
M2C_UNK func_0201d010(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0201d05c(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_021aad38;
extern M2C_UNK func_02019fe8;

void func_0201c814(void) {
    if (data_021aad38 != 0) {
        return;
    }
    data_021aad38 = 1;
    func_0201cf08();
    do {

    } while (func_0201d05c(0xC, 1) == 0);
    func_0201d010(0xC, &func_02019fe8);
}
