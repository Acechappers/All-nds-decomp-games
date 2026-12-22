/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216a9b0[];
extern u8 data_0216ab0c[];
extern u8 data_0216ab54[];

const u32 data_0216ab5c[2]  = {(u32) &data_0216ab54, 0x00000001};
const u32 data_0216ab64[3]  = {0x00000006, 0x00000014, (u32) &data_0216ab5c};
const u32 data_0216ab70[12] = {(u32) &data_0216a9b0, 0xFFFFFF00, 0x00000009, (u32) &data_0216ab0c, 0xFFFFFF06, 0x00000006,
                               (u32) &data_0216ab64, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
