/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021615d8[];
extern u8 data_021618ec[];
extern u8 data_02161970[];

const u32 data_02161980[2]  = {(u32) &data_02161970, 0x00000002};
const u32 data_02161988[3]  = {0x00000006, 0x0000002B, (u32) &data_02161980};
const u32 data_02161994[12] = {(u32) &data_021615d8, 0xFFFFFF00, 0x00000001, (u32) &data_021618ec, 0xFFFFFF03, 0x0000000B,
                               (u32) &data_02161988, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
