/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021740a4[];
extern u8 data_0217411c[];
extern u8 data_02174170[];
extern u8 data_02174194[];

const u32 data_0217419c[2]  = {(u32) &data_02174194, 0x00000001};
const u32 data_021741a4[3]  = {0x00000006, 0x0000000B, (u32) &data_0217419c};
const u32 data_021741b0[15] = {(u32) &data_021740a4, 0xFFFF0000, 0x00000006, (u32) &data_0217411c, 0xFFFF0100, 0x00000003,
                               (u32) &data_02174170, 0xFFFFFF07, 0x00000003, (u32) &data_021741a4, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
