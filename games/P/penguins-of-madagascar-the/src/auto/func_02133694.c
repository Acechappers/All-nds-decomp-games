#include "m2c.h"

M2C_UNK func_0212f618(s32);                         /* extern */
s32 func_02132cf4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0213349c(M2C_UNK);                         /* extern */
s32 func_021334d8();                                /* extern */
extern s32 data_02168cb0;

void func_02133694(void) {
    s32 temp_r4;

    func_0212f618(0x360000);
    temp_r4       = data_02168cb0;
    data_02168cb0 = 0xE;
    if (func_021334d8() != 1) {
        if (func_02132cf4(2, 0) != 0) {
            do {
                func_0212f618(0x51D23);
            } while (func_02132cf4(2, 0) != 0);
        }
        if (func_0213349c(1) == 0) {
            do {
                func_0212f618(5);
            } while (func_0213349c(1) == 0);
        }
    }
    data_02168cb0 = temp_r4;
}
