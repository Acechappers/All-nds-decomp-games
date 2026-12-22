/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163d44[];
extern u8 data_02163df8[];
extern u8 data_02163e40[];

const u32 data_02163e48[2]  = {(u32) &data_02163e40, 0x00000001};
const u32 data_02163e50[3]  = {0x00000006, 0x00000024, (u32) &data_02163e48};
const u32 data_02163e5c[12] = {(u32) &data_02163d44, 0xFFFF0000, 0x00000003, (u32) &data_02163df8, 0xFFFF0100, 0x00000006,
                               (u32) &data_02163e50, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
