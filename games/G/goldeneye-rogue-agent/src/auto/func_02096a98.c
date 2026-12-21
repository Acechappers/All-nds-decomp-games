/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02096a98(void *arg0, s32 arg1) {
    u8 temp_r2;
    u8 var_r0;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x68);
    var_r0  = temp_r2 + 0xF;
    if ((u32) var_r0 > 0x1FU) {
        var_r0 = 0x1F;
    }
    *(s32 *) 0x04000480 = (s32) (u16) (var_r0 | (var_r0 << 5) | ((0x1F - temp_r2) << 0xA));
    *(s32 *) 0x040004A4 = 0x380000D0 | (arg1 << 0x10);
    *(s32 *) 0x04000500 = 1;
    *(s32 *) 0x0400048C = 0xF000E000;
    *(s32 *) 0x0400048C = 0xFFD7;
    *(s32 *) 0x0400048C = 0xF0002000;
    *(s32 *) 0x0400048C = 0xFFD7;
    *(s32 *) 0x0400048C = 0x10002000;
    *(s32 *) 0x0400048C = 0xFFD7;
    *(s32 *) 0x0400048C = 0x1000E000;
    *(s32 *) 0x0400048C = 0xFFD7;
    *(s32 *) 0x04000504 = 0;
}
