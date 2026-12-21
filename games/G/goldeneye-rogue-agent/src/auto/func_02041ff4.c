/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200d2b8();                            /* extern */
s32 func_0200d49c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200d4c4(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02041d10();                            /* extern */
M2C_UNK func_02041e38();                            /* extern */
extern s32 data_020c6f64;
extern s32 data_020c6f68;
extern M2C_UNK func_02041d70;
extern M2C_UNK func_02041de8;

void func_02041ff4(void) {
    if (data_020c6f64 != 0) {
        return;
    }
    data_020c6f64 = 1;
    func_02041d10();
    func_0200d2b8();
    do {

    } while (func_0200d49c(0xD, 1) == 0);
    func_0200d4c4(0xD, &func_02041de8);
    func_02041e38();
    func_0200d4c4(0xD, NULL);
    func_0200d4c4(0xD, &func_02041d70);
    data_020c6f68 = 0;
}
