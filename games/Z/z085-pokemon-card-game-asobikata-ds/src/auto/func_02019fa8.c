#include "m2c.h"

void func_02019fa8(s32 arg0, s32 arg1) {
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & ~0x8000) | (arg1 << 0xF);
}
