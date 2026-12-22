#include "m2c.h"

extern u8 data_021addf8;

void func_02047ea8(u32 arg0) {
    if (arg0 >= 2U) {
        return;
    }
    data_021addf8 |= (u8) (1 << arg0);
}
