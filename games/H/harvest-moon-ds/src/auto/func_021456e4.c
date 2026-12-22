#include "m2c.h"
extern volatile s32 data_022c8e18;
extern volatile s32 data_022c8e14;
s32 func_021454cc(void);
void func_02145a30(u32);
void func_02145c88(s32, s32, s32, s32);
s32 func_021456e4(u32 a, u32 b) {
    if (func_021454cc() == 0) {
        return 1;
    }
    data_022c8e18 = 0;
    func_02145a30(0x03006000);
    while (data_022c8e18 == 0) {
    }
    data_022c8e18 = 0;
    data_022c8e14 = 0;
    func_02145c88(0, 2, 0, 0);
    func_02145a30((a & 0xFF) | 0x02006100);
    func_02145a30(0x01010000 | (u16) b);
    return 0;
}
