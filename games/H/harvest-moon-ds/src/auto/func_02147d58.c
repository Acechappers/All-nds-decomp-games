/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "engine.h"
#include "m2c.h"

s32 func_02147db0(M2C_UNK, u8 *, u8 *, u32, u32);

s32 func_02147d58(s32 arg0, s32 arg1, s32 arg2) {
    if (((u32) arg1 >= 0x08000000U) && ((u32) arg1 < 0x0A010000U)) {
        return func_02147db0(0, (u8 *) arg1, (u8 *) arg0, (u32) arg2, 1U);
    }
    return func_02147db0(0, (u8 *) arg0, (u8 *) arg1, (u32) arg2, 1U);
}
