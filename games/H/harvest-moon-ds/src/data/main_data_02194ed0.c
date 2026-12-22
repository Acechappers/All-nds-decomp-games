/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02133c64[];
extern u8 func_02133c90[];
extern u8 func_02133c94[];
extern u8 func_02133e90[];
extern u8 func_02134a9c[];

u32 data_02194ed0[5] = {0x00000001, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000};
u32 data_02194ee4[6] = {(u32) &func_02133c90, (u32) &func_02133c94, (u32) &func_02133e90, 0x00000000, 0x00000000, 0x00000000};
u32 data_02194efc[8] = {(u32) &func_02133c64, (u32) &func_02134a9c, 0xFFFF0000, 0x00000000,
                        0x00000002,           0x00000004,           0x00000000, 0x00000000};
