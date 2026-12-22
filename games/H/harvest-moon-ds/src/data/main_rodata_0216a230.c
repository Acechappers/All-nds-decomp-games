/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02169d5c[];
extern u8 data_02169eb4[];
extern u8 data_0216a1a4[];
extern u8 data_0216a228[];

const u32 data_0216a230[2]  = {(u32) &data_0216a228, 0x00000001};
const u32 data_0216a238[3]  = {0x00000006, 0x00000012, (u32) &data_0216a230};
const u32 data_0216a244[15] = {(u32) &data_02169d5c, 0xFFFF0000, 0x00000008, (u32) &data_02169eb4, 0xFFFF0100, 0x00000006,
                               (u32) &data_0216a1a4, 0xFFFFFF01, 0x0000000B, (u32) &data_0216a238, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
