/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef volatile u32 vu32;
s32 func_02142e74(s32 a, s32 b) {
    u32 base = 0x027FFC00;
    return (*(u32 *) (base + b * 4 + 0x388) & (1 << a)) ? 1 : 0;
}
