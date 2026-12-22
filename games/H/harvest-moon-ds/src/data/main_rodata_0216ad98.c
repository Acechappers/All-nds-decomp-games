/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216acd0[];
extern u8 data_0216ad6c[];
extern u8 data_0216ad90[];

const u32 data_0216ad98[2]  = {(u32) &data_0216ad90, 0x00000001};
const u32 data_0216ada0[3]  = {0x00000006, 0x00000014, (u32) &data_0216ad98};
const u32 data_0216adac[12] = {(u32) &data_0216acd0, 0xFFFFFF00, 0x00000009, (u32) &data_0216ad6c, 0xFFFFFF06, 0x00000003,
                               (u32) &data_0216ada0, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
