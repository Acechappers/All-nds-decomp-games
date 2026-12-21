/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009da4();                            /* extern */
s32 func_02009f88(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02009fb0(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02012088(M2C_UNK);                     /* extern */
M2C_UNK func_020123d4();                            /* extern */
M2C_UNK func_02012504();                            /* extern */
M2C_UNK func_020128ec(M2C_UNK *);                   /* extern */
extern s32 data_021541f0;
extern s32 data_021541f4;
extern s32 data_021541f8;
extern M2C_UNK data_021542c0;
extern M2C_UNK func_02012414;
extern M2C_UNK func_02012448;
extern M2C_UNK func_020124c8;

void func_0201271c(void) {
    if (data_021541f0 != 0) {
        return;
    }
    data_021541f0 = 1;
    func_020123d4();
    data_021541f4 = 0;
    func_02009da4();
    do {

    } while (func_02009f88(0xD, 1) == 0);
    func_02009fb0(0xD, &func_020124c8);
    func_02012504();
    func_02009fb0(0xD, NULL);
    func_02009fb0(0xD, &func_02012448);
    data_021541f8 = 0;
    func_020128ec(&data_021542c0);
    func_02009fb0(0x11, &func_02012414);
    func_02012088(0);
}
