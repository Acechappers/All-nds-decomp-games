/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216a4d0[];
extern u8 data_0216a5d8[];
extern u8 data_0216a620[];

const u32 data_0216a628[2]  = {(u32) &data_0216a620, 0x00000001};
const u32 data_0216a630[3]  = {0x00000006, 0x00000020, (u32) &data_0216a628};
const u32 data_0216a63c[12] = {(u32) &data_0216a4d0, 0xFFFF000F, 0x0000000A, (u32) &data_0216a5d8, 0xFFFF010F, 0x00000006,
                               (u32) &data_0216a630, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
