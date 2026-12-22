/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163614[];
extern u8 data_021636b4[];
extern u8 data_02163784[];
extern u8 data_021637f4[];
extern u8 data_0216381c[];
extern u8 data_02163824[];

const u32 data_0216382c[2]  = {(u32) &data_02163824, 0x00000001};
const u32 data_02163834[6]  = {0x00000006, 0x00000030, (u32) &data_0216381c, 0x00000015, 0x00000030, (u32) &data_0216382c};
const u32 data_0216384c[18] = {(u32) &data_02163614, 0xFFFF0000, 0x0000000A, (u32) &data_021636b4, 0xFFFF0100, 0x00000002,
                               (u32) &data_02163784, 0xFFFF0001, 0x00000006, (u32) &data_021637f4, 0xFFFF0101, 0x00000002,
                               (u32) &data_02163834, 0xFFFFFF08, 0x00000002, 0x00000000,           0x00000000, 0x00000000};
