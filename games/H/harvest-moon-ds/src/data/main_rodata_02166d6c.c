/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02166d04[];
extern u8 data_02166d24[];
extern u8 data_02166d3c[];
extern u8 data_02166d5c[];
extern u8 data_02166d64[];

const u32 data_02166d6c[2]  = {(u32) &data_02166d64, 0x00000001};
const u32 data_02166d74[15] = {0x00000006, 0x0000002A, (u32) &data_02166d04, 0x00000007, 0x00000006, (u32) &data_02166d24,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02166d3c, 0x0000000B, 0x00000006, (u32) &data_02166d5c,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_02166d6c};
