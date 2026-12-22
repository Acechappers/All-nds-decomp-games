/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021767fc[];
extern u8 data_02176af8[];
extern u8 data_02176c8c[];
extern u8 data_02176ce0[];

const u32 data_02176ce8[2]  = {(u32) &data_02176ce0, 0x00000001};
const u32 data_02176cf0[3]  = {0x00000006, 0x00000034, (u32) &data_02176ce8};
const u32 data_02176cfc[15] = {(u32) &data_021767fc, 0xFFFFFF00, 0x0000000F, (u32) &data_02176af8, 0xFFFFFF01, 0x0000000B,
                               (u32) &data_02176c8c, 0x00FFFF01, 0x00000007, (u32) &data_02176cf0, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
