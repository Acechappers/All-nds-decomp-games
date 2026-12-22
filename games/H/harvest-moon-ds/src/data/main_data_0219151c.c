/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_0206a1f4[];
extern u8 func_0208dcc4[];
extern u8 func_0208dccc[];
extern u8 func_020a8b18[];
extern u8 func_020a8b54[];
extern u8 func_020a8ba4[];
extern u8 func_020a8bd4[];
extern u8 func_020a8c10[];
extern u8 func_020a8c40[];
extern u8 func_020a8c98[];
extern u8 func_020a8cc8[];
extern u8 func_020a8d98[];
extern u8 func_020a8dd0[];
extern u8 func_020a9194[];
extern u8 func_020a91cc[];
extern u8 func_020a9210[];
extern u8 func_020a9258[];
extern u8 func_020a92a0[];
extern u8 func_020a92e8[];
extern u8 func_020a9320[];
extern u8 func_020a9358[];
extern u8 func_020a939c[];
extern u8 func_020a93e0[];
extern u8 func_020a941c[];
extern u8 func_020a9454[];
extern u8 func_020a94bc[];
extern u8 func_020a952c[];
extern u8 func_020a955c[];
extern u8 func_020a9828[];
extern u8 func_020a98c8[];
extern u8 func_020a9968[];
extern u8 func_020a9990[];
extern u8 func_020a99b8[];
extern u8 func_020a99ec[];
extern u8 func_020a9a24[];
extern u8 func_020a9a5c[];
extern u8 func_020a9a9c[];
extern u8 func_020a9ad4[];
extern u8 func_020a9c7c[];
extern u8 func_020a9cac[];
extern u8 func_020a9d00[];
extern u8 func_020a9d30[];
extern u8 func_020a9e04[];
extern u8 func_020a9e34[];
extern u8 func_020a9e78[];
extern u8 func_020a9ea8[];
extern u8 func_020a9ee8[];
extern u8 func_020a9f84[];
extern u8 func_020a9fb4[];
extern u8 func_020a9ff4[];
extern u8 func_020aa024[];
extern u8 func_020aa220[];
extern u8 func_020aa234[];
extern u8 func_020aa238[];
extern u8 func_020aa24c[];
extern u8 func_020aa250[];
extern u8 func_020aa264[];
extern u8 func_020aa424[];
extern u8 func_020aa43c[];
extern u8 func_020aa444[];
extern u8 func_020aa44c[];
extern u8 func_020aa450[];
extern u8 func_020aa458[];
extern u8 func_020aa460[];
extern u8 func_020aa464[];
extern u8 func_020aa46c[];
extern u8 func_020aa470[];
extern u8 func_020aa478[];
extern u8 func_020aa47c[];
extern u8 func_020aa484[];
extern u8 func_020aa488[];
extern u8 func_020aa490[];
extern u8 func_020aa494[];

#pragma explicit_zero_data on
u32 data_0219151c[2]   = {0};
u32 data_02191524[69]  = {(u32) &func_020aa234, (u32) &func_020aa220, (u32) &func_020aa444,
                          (u32) &func_020a8b18, (u32) &func_020a8ba4, (u32) &func_0208dccc,
                          (u32) &func_020aa44c, (u32) &func_020a8d98, (u32) &func_020a8dd0,
                          (u32) &func_020a8c98, (u32) &func_020a8cc8, (u32) &func_020aa450,
                          (u32) &func_020aa43c, (u32) &func_0206a1f4, (u32) &func_0208dcc4,
                          (u32) &func_020a9194, (u32) &func_020a9a24, (u32) &func_020a99b8,
                          (u32) &func_020aa458, (u32) &func_020a9454, (u32) &func_020a94bc,
                          (u32) &func_020a98c8, (u32) &func_020a952c, (u32) &func_020a9210,
                          (u32) &func_020a9258, (u32) &func_020a92a0, (u32) &func_020a91cc,
                          (u32) &func_020a955c, (u32) &func_020a8bd4, (u32) &func_020a99ec,
                          (u32) &func_020a9a5c, (u32) &func_020aa460, (u32) &func_020a9968,
                          (u32) &func_020a9990, (u32) &func_020a9a9c, (u32) &func_020a9ad4,
                          (u32) &func_020aa464, (u32) &func_020aa46c, (u32) &func_020aa470,
                          (u32) &func_020aa478, (u32) &func_020aa47c, (u32) &func_020aa484,
                          (u32) &func_020a8c10, (u32) &func_020a8c40, (u32) &func_020a8b54,
                          (u32) &func_020a9c7c, (u32) &func_020a9cac, (u32) &func_020a9d00,
                          (u32) &func_020a9d30, (u32) &func_020aa488, (u32) &func_020aa490,
                          (u32) &func_020a9e04, (u32) &func_020a9e34, (u32) &func_020aa494,
                          (u32) &func_020a92e8, (u32) &func_020a9320, (u32) &func_020a9358,
                          (u32) &func_020a939c, (u32) &func_020a93e0, (u32) &func_020a941c,
                          (u32) &func_020a9e78, (u32) &func_020a9ea8, (u32) &func_020a9ee8,
                          (u32) &func_020a9f84, (u32) &func_020a9fb4, (u32) &func_020a9ff4,
                          (u32) &func_020aa024, 0x00000000,           0x00000000};
u32 data_02191638[138] = {(u32) &func_020aa24c, (u32) &func_020aa238, (u32) &func_020aa444,
                          (u32) &func_020a8b18, (u32) &func_020a8ba4, (u32) &func_0208dccc,
                          (u32) &func_020aa44c, (u32) &func_020a8d98, (u32) &func_020a8dd0,
                          (u32) &func_020a8c98, (u32) &func_020a8cc8, (u32) &func_020aa450,
                          (u32) &func_020aa43c, (u32) &func_0206a1f4, (u32) &func_0208dcc4,
                          (u32) &func_020a9194, (u32) &func_020a9a24, (u32) &func_020a99b8,
                          (u32) &func_020aa458, (u32) &func_020a9454, (u32) &func_020a94bc,
                          (u32) &func_020a9828, (u32) &func_020a952c, (u32) &func_020a9210,
                          (u32) &func_020a9258, (u32) &func_020a92a0, (u32) &func_020a91cc,
                          (u32) &func_020a955c, (u32) &func_020a8bd4, (u32) &func_020a99ec,
                          (u32) &func_020a9a5c, (u32) &func_020aa460, (u32) &func_020a9968,
                          (u32) &func_020a9990, (u32) &func_020a9a9c, (u32) &func_020a9ad4,
                          (u32) &func_020aa464, (u32) &func_020aa46c, (u32) &func_020aa470,
                          (u32) &func_020aa478, (u32) &func_020aa47c, (u32) &func_020aa484,
                          (u32) &func_020a8c10, (u32) &func_020a8c40, (u32) &func_020a8b54,
                          (u32) &func_020a9c7c, (u32) &func_020a9cac, (u32) &func_020a9d00,
                          (u32) &func_020a9d30, (u32) &func_020aa488, (u32) &func_020aa490,
                          (u32) &func_020a9e04, (u32) &func_020a9e34, (u32) &func_020aa494,
                          (u32) &func_020a92e8, (u32) &func_020a9320, (u32) &func_020a9358,
                          (u32) &func_020a939c, (u32) &func_020a93e0, (u32) &func_020a941c,
                          (u32) &func_020a9e78, (u32) &func_020a9ea8, (u32) &func_020a9ee8,
                          (u32) &func_020a9f84, (u32) &func_020a9fb4, (u32) &func_020a9ff4,
                          (u32) &func_020aa024, 0x00000000,           0x00000000,
                          (u32) &func_020aa264, (u32) &func_020aa250, (u32) &func_020aa444,
                          (u32) &func_020a8b18, (u32) &func_020a8ba4, (u32) &func_0208dccc,
                          (u32) &func_020aa44c, (u32) &func_020a8d98, (u32) &func_020a8dd0,
                          (u32) &func_020a8c98, (u32) &func_020a8cc8, (u32) &func_020aa450,
                          (u32) &func_020aa43c, (u32) &func_0206a1f4, (u32) &func_0208dcc4,
                          (u32) &func_020a9194, (u32) &func_020a9a24, (u32) &func_020a99b8,
                          (u32) &func_020aa458, (u32) &func_020a9454, (u32) &func_020a94bc,
                          (u32) &func_020aa424, (u32) &func_020a952c, (u32) &func_020a9210,
                          (u32) &func_020a9258, (u32) &func_020a92a0, (u32) &func_020a91cc,
                          (u32) &func_020a955c, (u32) &func_020a8bd4, (u32) &func_020a99ec,
                          (u32) &func_020a9a5c, (u32) &func_020aa460, (u32) &func_020a9968,
                          (u32) &func_020a9990, (u32) &func_020a9a9c, (u32) &func_020a9ad4,
                          (u32) &func_020aa464, (u32) &func_020aa46c, (u32) &func_020aa470,
                          (u32) &func_020aa478, (u32) &func_020aa47c, (u32) &func_020aa484,
                          (u32) &func_020a8c10, (u32) &func_020a8c40, (u32) &func_020a8b54,
                          (u32) &func_020a9c7c, (u32) &func_020a9cac, (u32) &func_020a9d00,
                          (u32) &func_020a9d30, (u32) &func_020aa488, (u32) &func_020aa490,
                          (u32) &func_020a9e04, (u32) &func_020a9e34, (u32) &func_020aa494,
                          (u32) &func_020a92e8, (u32) &func_020a9320, (u32) &func_020a9358,
                          (u32) &func_020a939c, (u32) &func_020a93e0, (u32) &func_020a941c,
                          (u32) &func_020a9e78, (u32) &func_020a9ea8, (u32) &func_020a9ee8,
                          (u32) &func_020a9f84, (u32) &func_020a9fb4, (u32) &func_020a9ff4,
                          (u32) &func_020aa024, 0x00000000,           0x00000000};
