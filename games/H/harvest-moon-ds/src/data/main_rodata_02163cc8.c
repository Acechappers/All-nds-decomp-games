/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163b14[];
extern u8 data_02163c6c[];
extern u8 data_02163cc0[];

const u32 data_02163cc8[2]  = {(u32) &data_02163cc0, 0x00000001};
const u32 data_02163cd0[3]  = {0x00000006, 0x00000020, (u32) &data_02163cc8};
const u32 data_02163cdc[12] = {(u32) &data_02163b14, 0x00FF0007, 0x0000000A, (u32) &data_02163c6c, 0x00FF0107, 0x00000007,
                               (u32) &data_02163cd0, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
