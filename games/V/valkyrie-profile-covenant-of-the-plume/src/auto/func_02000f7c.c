/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

u32 func_02000f7c(void) {
    do {

    } while (*(u16 *) 0x040002B0 & 0x8000);
    return (u32) (*(s32 *) 0x040002B4 + 0x200) >> 0xA;
}
