/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02162f24[];
extern u8 data_02162fc4[];
extern u8 data_021631fc[];
extern u8 data_0216339c[];
extern u8 data_0216340c[];
extern u8 data_02163414[];

const u32 data_0216341c[2]  = {(u32) &data_02163414, 0x00000001};
const u32 data_02163424[6]  = {0x00000006, 0x00000030, (u32) &data_0216340c, 0x00000015, 0x00000030, (u32) &data_0216341c};
const u32 data_0216343c[18] = {(u32) &data_02162f24, 0xFFFF0000, 0x0000000A, (u32) &data_02162fc4, 0xFFFF0100, 0x00000002,
                               (u32) &data_021631fc, 0xFFFF0001, 0x0000000C, (u32) &data_0216339c, 0xFFFF0101, 0x00000008,
                               (u32) &data_02163424, 0xFFFFFF08, 0x00000002, 0x00000000,           0x00000000, 0x00000000};
