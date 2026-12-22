/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02190ffc[];
extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_02003eb8[];
extern u8 func_02003ec0[];
extern u8 func_02003ec8[];
extern u8 func_02003ed8[];
extern u8 func_02003ee8[];
extern u8 func_02003f0c[];
extern u8 func_02003f54[];
extern u8 func_02003f60[];

u32 data_02190f2c[18] = {0xFFFF0000,           0x00000000,           (u32) &data_02190ffc,
                         0x000000FF,           0x00000000,           0x00000000,
                         (u32) &func_02001fa8, (u32) &func_02003f0c, (u32) &func_02003eb8,
                         (u32) &func_02003ec0, (u32) &func_02003ec8, (u32) &func_02003ed8,
                         (u32) &func_02003f60, (u32) &func_02003ee8, (u32) &func_02003f54,
                         (u32) &func_02001fe8, 0x00000000,           0x00000000};
