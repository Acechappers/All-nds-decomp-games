/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_02152e60;
void func_02006630(void *);

void func_0200f5dc(s32 a, s32 b, s32 c) {
    u8 *r2;

    if (a != 0xB) {
        return;
    }
    if (c == 0) {
        return;
    }
    r2 = (u8 *) &data_02152e60;
    *(u32 *) (r2 + 0x114) &= ~0x20;
    func_02006630(*(void **) (r2 + 0x104));
}
