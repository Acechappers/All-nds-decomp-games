/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_0204aec0;
extern u8 data_0204b4c0;
void func_02026e2c(s32, s32, s32, s32);
void func_0202da4c(u32, u32);

void func_0202d9f4(void) {
    u8 *r4 = (u8 *) &data_0204aec0;
    u32 v;

    func_02026e2c(*(s32 *) (r4 + 0x24), 0x04100010, *(s32 *) (r4 + 0x1C), 0x200);
    v = *(u32 *) (r4 + 0x18);
    func_0202da4c((v >> 8) | 0xB7000000, v << 0x18);
    *(volatile u32 *) 0x040001A4 = *(u32 *) (&data_0204b4c0 + 4);
}
