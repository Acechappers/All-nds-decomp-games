/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02161a84[];
extern u8 data_02161d70[];
extern u8 data_02161e1c[];
extern u8 data_02161ee8[];
extern u8 data_021621d4[];
extern u8 data_02162270[];

const u32 data_02162278[2]  = {(u32) &data_02162270, 0x00000001};
const u32 data_02162280[3]  = {0xFFFFFFFF, 0x0000002C, (u32) &data_02162278};
const u32 data_0216228c[21] = {(u32) &data_02161a84, 0xFFFFFF00, 0x00000007, (u32) &data_02161d70, 0xFFFFFF01, 0x0000000D,
                               (u32) &data_02161e1c, 0xFFFFFF08, 0x00000001, (u32) &data_02161ee8, 0xFF06FF00, 0x00000007,
                               (u32) &data_021621d4, 0xFF06FF01, 0x0000000D, (u32) &data_02162280, 0xFF06FF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
