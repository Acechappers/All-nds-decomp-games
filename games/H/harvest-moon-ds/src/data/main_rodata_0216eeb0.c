/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216ee6c[];
extern u8 data_0216eea8[];

const u32 data_0216eeb0[2] = {(u32) &data_0216eea8, 0x00000001};
const u32 data_0216eeb8[3] = {0x00000006, 0x00000009, (u32) &data_0216eeb0};
const u32 data_0216eec4[9] = {(u32) &data_0216ee6c, 0xFF10FF00, 0x00000005, (u32) &data_0216eeb8, 0xFF10FF08, 0x00000001,
                              0x00000000,           0x00000000, 0x00000000};
