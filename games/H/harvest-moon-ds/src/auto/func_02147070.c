/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern u8 data_022c8f00[];
extern u8 data_022c9540[];
void func_02141b30(s32, u32, s32, s32);
void func_02147010(u32, u32);
void func_02147070(void) {
    u8 *p = data_022c8f00;
    u8 *q = data_022c9540;
    func_02141b30(*(s32 *) (p + 0x28), 0x04100010, *(s32 *) (p + 0x20), 0x200);
    func_02147010((*(u32 *) (p + 0x1C) >> 8) | 0xB7000000, *(u32 *) (p + 0x1C) << 24);
    *(volatile u32 *) 0x040001A4 = *(u32 *) (q + 4);
}
