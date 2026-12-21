#include "m2c.h"

M2C_UNK func_020bd080();                            /* extern */
extern u8 data_020ee5e4;

void func_0207194c(void) {
    if (data_020ee5e4 == 0) {
        data_020ee5e4 = 1;
    }
    func_020bd080();
}
