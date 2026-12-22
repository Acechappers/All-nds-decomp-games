#include "m2c.h"

M2C_UNK func_0201c748(s32);                         /* extern */
s32 func_020201b8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0202095c(M2C_UNK);                         /* extern */
s32 func_02020998();                                /* extern */
extern s32 data_0219bb60;

void func_02020b54(void) {
    s32 temp_r4;

    func_0201c748(0x360000);
    temp_r4       = data_0219bb60;
    data_0219bb60 = 0xE;
    if (func_02020998() != 1) {
        if (func_020201b8(2, 0) != 0) {
            do {
                func_0201c748(0x51D23);
            } while (func_020201b8(2, 0) != 0);
        }
        if (func_0202095c(1) == 0) {
            do {
                func_0201c748(5);
            } while (func_0202095c(1) == 0);
        }
    }
    data_0219bb60 = temp_r4;
}
