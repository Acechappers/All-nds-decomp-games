#include "m2c.h"

M2C_UNK func_0204522c();                            /* extern */
extern s32 data_020b7fbc;

void func_02047efc(void) {
    if (data_020b7fbc == 1) {
        func_0204522c();
    }
    data_020b7fbc -= 1;
}
