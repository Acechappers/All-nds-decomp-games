/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02160b04[];
extern u8 data_02160e98[];
extern u8 data_02161164[];
extern u8 data_021611b8[];

const u32 data_021611c0[2]  = {(u32) &data_021611b8, 0x00000001};
const u32 data_021611c8[3]  = {0x00000006, 0x00000015, (u32) &data_021611c0};
const u32 data_021611d4[15] = {(u32) &data_02160b04, 0xFFFFFF00, 0x00000007, (u32) &data_02160e98, 0xFFFFFF07, 0x0000000F,
                               (u32) &data_02161164, 0xFFFFFF04, 0x00000007, (u32) &data_021611c8, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
