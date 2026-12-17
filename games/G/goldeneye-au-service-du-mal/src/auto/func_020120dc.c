/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_020c17a0;
void func_02009cd4(void *);

void func_020120dc(s32 a, s32 b, s32 c) {
    u8 *r2;

    if (a != 0xB) {
        return;
    }
    if (c == 0) {
        return;
    }
    r2 = (u8 *) &data_020c17a0;
    *(u32 *) (r2 + 0x34) &= ~0x20;
    func_02009cd4(*(void **) (r2 + 0xD0));
}
