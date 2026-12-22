/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216b5f4[];
extern u8 data_0216b904[];
extern u8 data_0216b988[];

const u32 data_0216b990[2]  = {(u32) &data_0216b988, 0x00000001};
const u32 data_0216b998[3]  = {0x00000006, 0x00000012, (u32) &data_0216b990};
const u32 data_0216b9a4[12] = {(u32) &data_0216b5f4, 0xFFFFFF00, 0x00000008, (u32) &data_0216b904, 0xFFFFFF01, 0x0000000B,
                               (u32) &data_0216b998, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
