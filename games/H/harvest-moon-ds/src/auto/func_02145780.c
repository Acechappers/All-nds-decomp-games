#include "m2c.h"
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022c8e44;
s32 func_021454cc(void);
void func_02145a30(u32);
s32 func_02145780(u32 a, s32 b, s32 c) {
    if (func_021454cc() == 0) {
        return 1;
    }
    data_022c8e44.b = b;
    data_022c8e44.c = c;
    func_02145a30(((a >> 16) & 0xFF) | 0x02006300);
    func_02145a30(0x01010000 | (u16) a);
    return 0;
}
