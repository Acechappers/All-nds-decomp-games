/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02176128[];
extern u8 data_02176434[];
extern u8 data_021764b8[];

const u32 data_021764c0[2]  = {(u32) &data_021764b8, 0x00000001};
const u32 data_021764c8[3]  = {0x00000006, 0x00000012, (u32) &data_021764c0};
const u32 data_021764d4[12] = {(u32) &data_02176128, 0xFFFFFF00, 0x00000009, (u32) &data_02176434, 0xFFFFFF01, 0x0000000B,
                               (u32) &data_021764c8, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
