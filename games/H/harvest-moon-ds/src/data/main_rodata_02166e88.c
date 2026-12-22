/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02166c60[];
extern u8 data_02166d74[];
extern u8 data_02166dc0[];
extern u8 data_02166e44[];
extern u8 data_02166e80[];

const u32 data_02166e88[2]  = {(u32) &data_02166e80, 0x00000001};
const u32 data_02166e90[3]  = {0xFFFFFFFF, 0x0000002A, (u32) &data_02166e88};
const u32 data_02166e9c[18] = {(u32) &data_02166c60, 0xFFFFFF00, 0x0000000D, (u32) &data_02166d74, 0xFFFFFF07, 0x00000005,
                               (u32) &data_02166dc0, 0xFFFFFF08, 0x00000001, (u32) &data_02166e44, 0xFF04FF00, 0x00000005,
                               (u32) &data_02166e90, 0xFF04FF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
