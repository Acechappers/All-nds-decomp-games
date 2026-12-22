/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216ae84[];
extern u8 data_0216b198[];
extern u8 data_0216b234[];

const u32 data_0216b23c[2]  = {(u32) &data_0216b234, 0x00000001};
const u32 data_0216b244[3]  = {0x00000006, 0x00000022, (u32) &data_0216b23c};
const u32 data_0216b250[12] = {(u32) &data_0216ae84, 0xFFFFFF00, 0x00000005, (u32) &data_0216b198, 0xFFFFFF02, 0x0000000D,
                               (u32) &data_0216b244, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
