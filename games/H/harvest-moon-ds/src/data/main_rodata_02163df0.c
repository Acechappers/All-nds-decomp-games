/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163d70[];
extern u8 data_02163d90[];
extern u8 data_02163da8[];
extern u8 data_02163dc8[];
extern u8 data_02163de0[];
extern u8 data_02163de8[];

const u32 data_02163df0[2]  = {(u32) &data_02163de8, 0x00000001};
const u32 data_02163df8[18] = {0x00000006, 0x00000024, (u32) &data_02163d70, 0x00000008, 0x00000003, (u32) &data_02163d90,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02163da8, 0x0000000F, 0x00000003, (u32) &data_02163dc8,
                               0xFFFFFFFF, 0x00000025, (u32) &data_02163de0, 0x00000016, 0x00000024, (u32) &data_02163df0};
