#include "m2c.h"

M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
extern s32 data_02159240;
extern s16 data_0215a4b4;

s32 func_02056af8(void) {
    if (data_02159240 != 2) {
        return 0;
    }
    data_0215a4b4 = 0;
    func_0205603c(3);
    return 1;
}
