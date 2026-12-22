/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021679a8[];
extern u8 data_02167c6c[];
extern u8 data_02167ce4[];

const u32 data_02167cec[2]  = {(u32) &data_02167ce4, 0x00000001};
const u32 data_02167cf4[3]  = {0x00000006, 0x00000020, (u32) &data_02167cec};
const u32 data_02167d00[12] = {(u32) &data_021679a8, 0x00FF0005, 0x0000000B, (u32) &data_02167c6c, 0x00FF0105, 0x0000000A,
                               (u32) &data_02167cf4, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
