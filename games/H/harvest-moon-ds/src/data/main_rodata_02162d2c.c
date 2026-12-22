/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02162520[];
extern u8 data_021625d8[];
extern u8 data_021629b0[];
extern u8 data_02162c7c[];
extern u8 data_02162d1c[];
extern u8 data_02162d24[];

const u32 data_02162d2c[2]  = {(u32) &data_02162d24, 0x00000001};
const u32 data_02162d34[6]  = {0x00000006, 0x00000030, (u32) &data_02162d1c, 0x00000015, 0x00000030, (u32) &data_02162d2c};
const u32 data_02162d4c[18] = {(u32) &data_02162520, 0xFFFF0000, 0x0000000C, (u32) &data_021625d8, 0xFFFF0100, 0x00000002,
                               (u32) &data_021629b0, 0xFFFFFF04, 0x0000000B, (u32) &data_02162c7c, 0xFFFFFF01, 0x0000000C,
                               (u32) &data_02162d34, 0xFFFFFF08, 0x00000002, 0x00000000,           0x00000000, 0x00000000};
