/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02164780[];
extern u8 data_02164994[];
extern u8 data_02164a00[];

const u32 data_02164a08[2]  = {(u32) &data_02164a00, 0x00000001};
const u32 data_02164a10[3]  = {0x00000006, 0x00000021, (u32) &data_02164a08};
const u32 data_02164a1c[12] = {(u32) &data_02164780, 0x00FF0004, 0x00000009, (u32) &data_02164994, 0x00FF0104, 0x00000009,
                               (u32) &data_02164a10, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
