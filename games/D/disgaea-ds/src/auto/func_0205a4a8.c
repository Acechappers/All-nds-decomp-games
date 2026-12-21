/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205a4a8(void) {
    u16 temp_r0;
    s32 t;

    temp_r0 = *(volatile u16 *) 0x027FFF96;
    t       = temp_r0 & 1;
    if (t != 0) {
        *(volatile u16 *) 0x027FFF96 = temp_r0 & ~1;
    }
}
