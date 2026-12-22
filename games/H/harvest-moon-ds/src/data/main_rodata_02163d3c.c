/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163d14[];
extern u8 data_02163d2c[];
extern u8 data_02163d34[];

const u32 data_02163d3c[2] = {(u32) &data_02163d34, 0x00000001};
const u32 data_02163d44[9] = {0x00000006,           0x00000024, (u32) &data_02163d14, 0x0000000F,          0x00000025,
                              (u32) &data_02163d2c, 0x00000016, 0x00000024,           (u32) &data_02163d3c};
