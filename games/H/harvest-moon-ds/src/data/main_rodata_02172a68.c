/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172990[];
extern u8 data_02172a30[];
extern u8 data_02172a60[];

const u32 data_02172a68[2]  = {(u32) &data_02172a60, 0x00000001};
const u32 data_02172a70[3]  = {0x00000006, 0x00000021, (u32) &data_02172a68};
const u32 data_02172a7c[12] = {(u32) &data_02172990, 0x00FF0006, 0x00000008, (u32) &data_02172a30, 0x00FF0106, 0x00000004,
                               (u32) &data_02172a70, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
