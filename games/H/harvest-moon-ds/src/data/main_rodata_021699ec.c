/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021695a4[];
extern u8 data_021696fc[];
extern u8 data_0216996c[];
extern u8 data_021699e4[];

const u32 data_021699ec[2]  = {(u32) &data_021699e4, 0x00000001};
const u32 data_021699f4[3]  = {0x00000006, 0x00000012, (u32) &data_021699ec};
const u32 data_02169a00[15] = {(u32) &data_021695a4, 0xFFFF0000, 0x00000008, (u32) &data_021696fc, 0xFFFF0100, 0x00000006,
                               (u32) &data_0216996c, 0xFFFFFF06, 0x0000000A, (u32) &data_021699f4, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
