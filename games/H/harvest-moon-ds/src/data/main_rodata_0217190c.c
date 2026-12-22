/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02170fa0[];
extern u8 data_0217107c[];
extern u8 data_0217113c[];
extern u8 data_02171194[];
extern u8 data_021711f0[];
extern u8 data_02171368[];
extern u8 data_021713f0[];
extern u8 data_0217144c[];
extern u8 data_02171604[];
extern u8 data_02171898[];
extern u8 data_02171904[];

const u32 data_0217190c[2]  = {(u32) &data_02171904, 0x00000001};
const u32 data_02171914[3]  = {0xFFFFFFFF, 0x00000026, (u32) &data_0217190c};
const u32 data_02171920[36] = {(u32) &data_02170fa0, 0xFFFF0000, 0x0000000D, (u32) &data_0217107c, 0xFFFF0100, 0x00000004,
                               (u32) &data_0217113c, 0xFFFFFF05, 0x00000006, (u32) &data_02171194, 0xFFFFFF08, 0x00000001,
                               (u32) &data_021711f0, 0xFF05FF00, 0x00000004, (u32) &data_02171368, 0xFF05FF05, 0x0000000A,
                               (u32) &data_021713f0, 0xFF05FF0B, 0x00000001, (u32) &data_0217144c, 0xFF05FF08, 0x00000004,
                               (u32) &data_02171604, 0xFF0EFF00, 0x00000009, (u32) &data_02171898, 0xFF0EFF05, 0x00000009,
                               (u32) &data_02171914, 0xFF0EFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
