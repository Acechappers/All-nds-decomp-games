/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021622e0[];
extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_021622f0[2] = {(u32) &data_021622e0, 0x00000002};
const u32 data_021622f8[8] = {0x02100194,           0xFFFF0004, (u32) &data_02280194, 0xFFFF0004,
                              (u32) &data_02280268, 0xFFFF0004, 0x02900268,           0xFFFF0004};
