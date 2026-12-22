/* compiler: 1.2/b56 */
#include "m2c.h"

extern void func_02028af4(void *, s32);

void func_020289f4(u8 *arg0, s16 arg1) {
    s32 tmp;

    *(u32 *) (arg0 + 0xC)  = *(u32 *) (arg0 + 0xC) | 4;
    *(u32 *) (arg0 + 0x2C) = *(u32 *) (arg0 + 8);
    *(u32 *) (arg0 + 0x34) = 0;
    *(u16 *) (arg0 + 0x32) = 0;
    *(s16 *) (arg0 + 0x30) = arg1;
    tmp                    = 2;
    func_02028af4(arg0, tmp);
}
