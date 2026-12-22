/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02176da8[];
extern u8 data_02176e70[];
extern u8 data_02176ec4[];

const u32 data_02176ecc[2]  = {(u32) &data_02176ec4, 0x00000001};
const u32 data_02176ed4[3]  = {0x00000006, 0xFFFFFFFF, (u32) &data_02176ecc};
const u32 data_02176ee0[12] = {(u32) &data_02176da8, 0xFFFFFF00, 0x00000006, (u32) &data_02176e70, 0xFFFFFF01, 0x00000007,
                               (u32) &data_02176ed4, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
