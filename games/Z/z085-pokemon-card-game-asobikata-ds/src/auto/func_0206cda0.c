#include "m2c.h"

M2C_UNK func_0206d3f4(void *, void *);              /* extern */

void func_0206cda0(void *arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0206d3f4(arg0, arg0 + 8);
    }
    if (arg1 & 2) {
        func_0206d3f4(arg0, arg0 + 0x8C);
    }
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
}
