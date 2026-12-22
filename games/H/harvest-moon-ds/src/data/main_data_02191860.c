/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_0206a1f4[];
extern u8 func_0208dcc4[];
extern u8 func_0208dccc[];
extern u8 func_020a8a58[];
extern u8 func_020a8abc[];
extern u8 func_020a8b54[];
extern u8 func_020a8ba4[];
extern u8 func_020a8bd4[];
extern u8 func_020a8c10[];
extern u8 func_020a8c40[];
extern u8 func_020a8c98[];
extern u8 func_020a8cc8[];
extern u8 func_020a8d20[];
extern u8 func_020a8d58[];
extern u8 func_020a8d98[];
extern u8 func_020a8dd0[];
extern u8 func_020a8e18[];
extern u8 func_020a8e48[];
extern u8 func_020a8e88[];
extern u8 func_020a8ec0[];
extern u8 func_020a8efc[];
extern u8 func_020a9454[];
extern u8 func_020a94bc[];
extern u8 func_020a952c[];
extern u8 func_020a955c[];
extern u8 func_020a95a0[];
extern u8 func_020a96ec[];
extern u8 func_020a9968[];
extern u8 func_020a9990[];
extern u8 func_020a99b8[];
extern u8 func_020a99ec[];
extern u8 func_020a9a24[];
extern u8 func_020a9a5c[];
extern u8 func_020a9a9c[];
extern u8 func_020a9ad4[];
extern u8 func_020a9b14[];
extern u8 func_020a9b4c[];
extern u8 func_020a9b8c[];
extern u8 func_020a9bc4[];
extern u8 func_020a9c04[];
extern u8 func_020a9c3c[];
extern u8 func_020a9c7c[];
extern u8 func_020a9cac[];
extern u8 func_020a9d00[];
extern u8 func_020a9d30[];
extern u8 func_020a9d84[];
extern u8 func_020a9db4[];
extern u8 func_020a9e04[];
extern u8 func_020a9e34[];
extern u8 func_020a9e78[];
extern u8 func_020a9ea8[];
extern u8 func_020a9ee8[];
extern u8 func_020a9f84[];
extern u8 func_020a9fb4[];
extern u8 func_020a9ff4[];
extern u8 func_020aa024[];
extern u8 func_020aa268[];
extern u8 func_020aa27c[];
extern u8 func_020aa280[];
extern u8 func_020aa294[];
extern u8 func_020aa298[];
extern u8 func_020aa2ac[];
extern u8 func_020aa2b0[];
extern u8 func_020aa2c4[];
extern u8 func_020aa3cc[];
extern u8 func_020aa3d4[];
extern u8 func_020aa3dc[];
extern u8 func_020aa3e4[];
extern u8 func_020aa3ec[];
extern u8 func_020aa3f4[];
extern u8 func_020aa3fc[];
extern u8 func_020aa400[];
extern u8 func_020aa408[];
extern u8 func_020aa410[];
extern u8 func_020aa414[];
extern u8 func_020aa418[];
extern u8 func_020aa420[];
extern u8 func_020aa424[];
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

u32 data_02191860[69]  = {(u32) &func_020aa27c, (u32) &func_020aa268, (u32) &func_020aa444,
                          (u32) &func_020a8abc, (u32) &func_020a8ba4, (u32) &func_020a8d20,
                          (u32) &func_020a8d58, (u32) &func_020a8d98, (u32) &func_020a8dd0,
                          (u32) &func_020a8c98, (u32) &func_020a8cc8, (u32) &func_020aa3cc,
                          (u32) &func_020aa3d4, (u32) &func_020a8e88, (u32) &func_020a8ec0,
                          (u32) &func_020aa3dc, (u32) &func_020a9a24, (u32) &func_020a99b8,
                          (u32) &func_020aa458, (u32) &func_020a9454, (u32) &func_020a94bc,
                          (u32) &func_020a96ec, (u32) &func_020a952c, (u32) &func_020aa3e4,
                          (u32) &func_020aa3ec, (u32) &func_020aa3f4, (u32) &func_020aa3fc,
                          (u32) &func_020a955c, (u32) &func_020a8bd4, (u32) &func_020a99ec,
                          (u32) &func_020a9a5c, (u32) &func_020aa460, (u32) &func_020a9968,
                          (u32) &func_020a9990, (u32) &func_020a9a9c, (u32) &func_020a9ad4,
                          (u32) &func_020aa464, (u32) &func_020aa46c, (u32) &func_020a9b8c,
                          (u32) &func_020a9bc4, (u32) &func_020a9c04, (u32) &func_020a9c3c,
                          (u32) &func_020a8c10, (u32) &func_020a8c40, (u32) &func_020a8b54,
                          (u32) &func_020a9c7c, (u32) &func_020a9cac, (u32) &func_020a9d00,
                          (u32) &func_020a9d30, (u32) &func_020a9d84, (u32) &func_020a9db4,
                          (u32) &func_020a9e04, (u32) &func_020a9e34, (u32) &func_020a8efc,
                          (u32) &func_020aa400, (u32) &func_020aa408, (u32) &func_020aa410,
                          (u32) &func_020aa414, (u32) &func_020aa418, (u32) &func_020aa420,
                          (u32) &func_020a9e78, (u32) &func_020a9ea8, (u32) &func_020a9ee8,
                          (u32) &func_020a9f84, (u32) &func_020a9fb4, (u32) &func_020a9ff4,
                          (u32) &func_020aa024, 0x00000000,           0x00000000};
u32 data_02191974[207] = {(u32) &func_020aa294, (u32) &func_020aa280, (u32) &func_020aa444,
                          (u32) &func_020a8a58, (u32) &func_020a8ba4, (u32) &func_020a8d20,
                          (u32) &func_020a8d58, (u32) &func_020a8d98, (u32) &func_020a8dd0,
                          (u32) &func_020a8c98, (u32) &func_020a8cc8, (u32) &func_020aa3cc,
                          (u32) &func_020aa3d4, (u32) &func_0206a1f4, (u32) &func_0208dcc4,
                          (u32) &func_020aa3dc, (u32) &func_020a9a24, (u32) &func_020a99b8,
                          (u32) &func_020a8e18, (u32) &func_020a9454, (u32) &func_020a94bc,
                          (u32) &func_020a95a0, (u32) &func_020a952c, (u32) &func_020aa3e4,
                          (u32) &func_020aa3ec, (u32) &func_020aa3f4, (u32) &func_020aa3fc,
                          (u32) &func_020a955c, (u32) &func_020a8bd4, (u32) &func_020a99ec,
                          (u32) &func_020a9a5c, (u32) &func_020a8e48, (u32) &func_020a9968,
                          (u32) &func_020a9990, (u32) &func_020a9a9c, (u32) &func_020a9ad4,
                          (u32) &func_020a9b14, (u32) &func_020a9b4c, (u32) &func_020a9b8c,
                          (u32) &func_020a9bc4, (u32) &func_020a9c04, (u32) &func_020a9c3c,
                          (u32) &func_020a8c10, (u32) &func_020a8c40, (u32) &func_020a8b54,
                          (u32) &func_020a9c7c, (u32) &func_020a9cac, (u32) &func_020a9d00,
                          (u32) &func_020a9d30, (u32) &func_020a9d84, (u32) &func_020a9db4,
                          (u32) &func_020a9e04, (u32) &func_020a9e34, (u32) &func_020aa494,
                          (u32) &func_020aa400, (u32) &func_020aa408, (u32) &func_020aa410,
                          (u32) &func_020aa414, (u32) &func_020aa418, (u32) &func_020aa420,
                          (u32) &func_020a9e78, (u32) &func_020a9ea8, (u32) &func_020a9ee8,
                          (u32) &func_020a9f84, (u32) &func_020a9fb4, (u32) &func_020a9ff4,
                          (u32) &func_020aa024, 0x00000000,           0x00000000,
                          (u32) &func_020aa2ac, (u32) &func_020aa298, (u32) &func_020aa444,
                          0x00000000,           (u32) &func_020a8ba4, (u32) &func_020a8d20,
                          (u32) &func_020a8d58, (u32) &func_020a8d98, (u32) &func_020a8dd0,
                          (u32) &func_020a8c98, (u32) &func_020a8cc8, (u32) &func_020aa3cc,
                          (u32) &func_020aa3d4, (u32) &func_0206a1f4, (u32) &func_0208dcc4,
                          (u32) &func_020aa3dc, (u32) &func_020a9a24, (u32) &func_020a99b8,
                          (u32) &func_020aa458, (u32) &func_020a9454, (u32) &func_020a94bc,
                          (u32) &func_020aa424, (u32) &func_020a952c, (u32) &func_020aa3e4,
                          (u32) &func_020aa3ec, (u32) &func_020aa3f4, (u32) &func_020aa3fc,
                          (u32) &func_020a955c, (u32) &func_020a8bd4, (u32) &func_020a99ec,
                          (u32) &func_020a9a5c, (u32) &func_020aa460, (u32) &func_020a9968,
                          (u32) &func_020a9990, (u32) &func_020a9a9c, (u32) &func_020a9ad4,
                          (u32) &func_020aa464, (u32) &func_020aa46c, (u32) &func_020a9b8c,
                          (u32) &func_020a9bc4, (u32) &func_020a9c04, (u32) &func_020a9c3c,
                          (u32) &func_020a8c10, (u32) &func_020a8c40, (u32) &func_020a8b54,
                          (u32) &func_020a9c7c, (u32) &func_020a9cac, (u32) &func_020a9d00,
                          (u32) &func_020a9d30, (u32) &func_020a9d84, (u32) &func_020a9db4,
                          (u32) &func_020a9e04, (u32) &func_020a9e34, (u32) &func_020aa494,
                          (u32) &func_020aa400, (u32) &func_020aa408, (u32) &func_020aa410,
                          (u32) &func_020aa414, (u32) &func_020aa418, (u32) &func_020aa420,
                          (u32) &func_020a9e78, (u32) &func_020a9ea8, (u32) &func_020a9ee8,
                          (u32) &func_020a9f84, (u32) &func_020a9fb4, (u32) &func_020a9ff4,
                          (u32) &func_020aa024, 0x00000000,           0x00000000,
                          (u32) &func_020aa2c4, (u32) &func_020aa2b0, (u32) &func_020aa444,
                          0x00000000,           (u32) &func_020a8ba4, (u32) &func_0208dccc,
                          (u32) &func_020aa44c, (u32) &func_020a8d98, (u32) &func_020a8dd0,
                          (u32) &func_020a8c98, (u32) &func_020a8cc8, (u32) &func_020aa450,
                          (u32) &func_020aa3d4, (u32) &func_0206a1f4, (u32) &func_0208dcc4,
                          (u32) &func_020aa3dc, (u32) &func_020a9a24, (u32) &func_020a99b8,
                          (u32) &func_020aa458, (u32) &func_020a9454, (u32) &func_020a94bc,
                          (u32) &func_020aa424, (u32) &func_020a952c, (u32) &func_020aa3e4,
                          (u32) &func_020aa3ec, (u32) &func_020aa3f4, (u32) &func_020aa3fc,
                          (u32) &func_020a955c, (u32) &func_020a8bd4, (u32) &func_020a99ec,
                          (u32) &func_020a9a5c, (u32) &func_020aa460, (u32) &func_020a9968,
                          (u32) &func_020a9990, (u32) &func_020a9a9c, (u32) &func_020a9ad4,
                          (u32) &func_020aa464, (u32) &func_020aa46c, (u32) &func_020aa470,
                          (u32) &func_020aa478, (u32) &func_020aa47c, (u32) &func_020aa484,
                          (u32) &func_020a8c10, (u32) &func_020a8c40, (u32) &func_020a8b54,
                          (u32) &func_020a9c7c, (u32) &func_020a9cac, (u32) &func_020a9d00,
                          (u32) &func_020a9d30, (u32) &func_020aa488, (u32) &func_020aa490,
                          (u32) &func_020a9e04, (u32) &func_020a9e34, (u32) &func_020aa494,
                          (u32) &func_020aa400, (u32) &func_020aa408, (u32) &func_020aa410,
                          (u32) &func_020aa414, (u32) &func_020aa418, (u32) &func_020aa420,
                          (u32) &func_020a9e78, (u32) &func_020a9ea8, (u32) &func_020a9ee8,
                          (u32) &func_020a9f84, (u32) &func_020a9fb4, (u32) &func_020a9ff4,
                          (u32) &func_020aa024, 0x00000000,           0x00000000};
