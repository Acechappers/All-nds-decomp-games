/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02194a54[];
extern u8 data_02194a6c[];
extern u8 data_02194a84[];
extern u8 data_02194a9c[];
extern u8 data_02194ab4[];
extern u8 func_02005748[];
extern u8 func_020058ec[];
extern u8 func_02009e80[];
extern u8 func_02009e84[];

u32 data_02194a00[1]  = {0x00000001};
u32 data_02194a04[5]  = {0x00000033, 0x00000053, 0x000000AE, 0x00000053, 0x000000A6};
u32 data_02194a18[15] = {
    (u32) &data_02194a54, (u32) &data_02194a6c, (u32) &data_02194a84, (u32) &data_02194a9c, (u32) &data_02194ab4,
    0x00000000,           0x00000000,           (u32) &func_02005748, (u32) &func_020058ec, 0x00000000,
    0x00000000,           (u32) &func_02009e80, (u32) &func_02009e84, 0x00000000,           0x00000000};
