#include "m2c.h"

M2C_UNK func_02047d2c();                            /* extern */
extern s32 data_020b7fa4;

void func_02047cfc(void) {
    if (data_020b7fa4 == 0) {
        func_02047d2c();
    }
    data_020b7fa4 += 1;
}
