/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021655a8[];
extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_021655b8[2] = {(u32) &data_021655a8, 0x00000002};
const u32 data_021655c0[8] = {0x02100194,           0xFFFF0004, (u32) &data_02280194, 0xFFFF0004,
                              (u32) &data_02280268, 0xFFFF0004, 0x02900268,           0xFFFF0004};
