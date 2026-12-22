/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02009e80[];
extern u8 func_02009e84[];
extern u8 func_020a7540[];
extern u8 func_020a77d0[];

#pragma explicit_zero_data on
u32 data_021924f0[1]  = {0};
u32 data_021924f4[15] = {0x000003E7,           0x00000000, 0x00000000, (u32) &func_02009e80, (u32) &func_02009e84,
                         0x00000000,           0x00000000, 0x00000000, 0x00000000,           (u32) &func_020a7540,
                         (u32) &func_020a77d0, 0xFFFF0000, 0x00000000, 0x00000063,           0x00000000};
