/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172378[];
extern u8 data_02280268[];
extern u8 data_022802a8[];

const u32 data_021723a8[2] = {(u32) &data_02172378, 0x00000006};
const u32 data_021723b0[8] = {0x02900268,           0xFFFF0004, (u32) &data_02280268, 0xFFFF0004,
                              (u32) &data_022802a8, 0xFFFF0004, 0x021002A8,           0xFFFF0004};
