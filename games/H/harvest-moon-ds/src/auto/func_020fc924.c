#include "m2c.h"
void func_020ff524(s32);
void func_020fc924(s32 *arg0) {
    u16 i;
    for (i = 1; i < 0x34; i++) {
        func_020ff524(arg0[i]);
    }
}
