/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02164174[];
extern u8 data_02164430[];
extern u8 data_021644b4[];

const u32 data_021644bc[2]  = {(u32) &data_021644b4, 0x00000001};
const u32 data_021644c4[3]  = {0x00000006, 0x00000020, (u32) &data_021644bc};
const u32 data_021644d0[12] = {(u32) &data_02164174, 0x00FF0004, 0x00000009, (u32) &data_02164430, 0x00FF0104, 0x0000000B,
                               (u32) &data_021644c4, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
