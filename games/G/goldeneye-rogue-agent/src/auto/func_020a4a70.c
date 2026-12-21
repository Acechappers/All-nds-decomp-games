/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200b30c(M2C_UNK *);                   /* extern */
extern s32 data_020e1ce0;
extern s32 data_020e1ce4;
extern M2C_UNK data_020e1ce8;

void func_020a4a70(void) {
    if (data_020e1ce4 == 0) {
        return;
    }
    func_0200b30c(&data_020e1ce8);
    data_020e1ce4 = 0;
    data_020e1ce0 = 0;
}
