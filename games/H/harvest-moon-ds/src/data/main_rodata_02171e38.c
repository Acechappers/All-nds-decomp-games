/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02171da8[];
extern u8 data_02171dd8[];
extern u8 data_02171df0[];
extern u8 data_02171e20[];
extern u8 data_02171e28[];

const u32 data_02171e38[2]  = {(u32) &data_02171e28, 0x00000002};
const u32 data_02171e40[15] = {0x00000006, 0x0000002A, (u32) &data_02171da8, 0x00050007, 0x00000006, (u32) &data_02171dd8,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02171df0, 0x0000000B, 0x00000006, (u32) &data_02171e20,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_02171e38};
