/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_020020dc[];
extern u8 func_02002128[];
extern u8 func_02002170[];
extern u8 func_02002198[];
extern u8 func_020021f4[];
extern u8 func_02002224[];
extern u8 func_020022b8[];
extern u8 func_02003ea0[];
extern u8 func_02003eb8[];
extern u8 func_02003ec0[];
extern u8 func_02003ec8[];
extern u8 func_02003ed8[];
extern u8 func_02003ee8[];
extern u8 func_02003ef4[];
extern u8 func_02003f08[];
extern u8 func_02003f0c[];
extern u8 func_02003f54[];
extern u8 func_02003f60[];
extern u8 func_02003f98[];
extern u8 func_02003fa0[];
extern u8 func_0200453c[];
extern u8 func_0200455c[];
extern u8 func_02004560[];
extern u8 func_02004b6c[];
extern u8 func_02004bc0[];
extern u8 func_0200525c[];
extern u8 func_020052bc[];
extern u8 func_020052d8[];
extern u8 func_020052dc[];
extern u8 func_020052f0[];
extern u8 func_020052f4[];
extern u8 func_0200531c[];
extern u8 func_02005330[];
extern u8 func_0200537c[];
extern u8 func_0200538c[];
extern u8 func_02005ec8[];
extern u8 func_020062ec[];
extern u8 func_020068b8[];
extern u8 func_020068cc[];
extern u8 func_020068e0[];
extern u8 func_02006988[];
extern u8 func_02006990[];
extern u8 func_0200699c[];
extern u8 func_020069a8[];
extern u8 func_020069b0[];
extern u8 func_020069bc[];
extern u8 func_020069c8[];
extern u8 func_020069d0[];
extern u8 func_020069e8[];
extern u8 func_02006a00[];
extern u8 func_02006a18[];
extern u8 func_02006a30[];
extern u8 func_02006a44[];
extern u8 func_02006a58[];
extern u8 func_02006a80[];
extern u8 func_02006a84[];
extern u8 func_02006da8[];
extern u8 func_02006dac[];
extern u8 func_02006dc4[];
extern u8 func_02006dd8[];
extern u8 func_02006e30[];
extern u8 func_02006e40[];
extern u8 func_020072ac[];
extern u8 func_02008b34[];
extern u8 func_02008b48[];
extern u8 func_02008b70[];
extern u8 func_02008bb8[];
extern u8 func_02008bc0[];
extern u8 func_02008bc8[];
extern u8 func_02008bd8[];
extern u8 func_02008be8[];
extern u8 func_02008bf0[];
extern u8 func_02008c38[];
extern u8 func_02008c44[];
extern u8 func_0200eec4[];
extern u8 func_0200eec8[];
extern u8 func_0200f014[];
extern u8 func_0200f168[];
extern u8 func_0200f4c4[];
extern u8 func_0200f518[];
extern u8 func_0200f560[];
extern u8 func_020105d0[];
extern u8 func_020105e4[];
extern u8 func_020105ec[];
extern u8 func_020105f8[];
extern u8 func_02010604[];
extern u8 func_0201060c[];
extern u8 func_02010618[];
extern u8 func_02010624[];
extern u8 func_0201062c[];
extern u8 func_02023d98[];

u32 data_0217dad4[8]   = {0x20202020, 0x00007325, 0xFFFF0000, 0x00000000, 0x00000002, 0x00000004, 0x00000000, 0x00000000};
u32 data_0217daf4[13]  = {(u32) &func_0200eec8,
                          (u32) &func_0200f014,
                          (u32) &func_0200f168,
                          (u32) &func_0200f4c4,
                          (u32) &func_02002170,
                          (u32) &func_0200f518,
                          (u32) &func_0200f560,
                          (u32) &func_02002224,
                          (u32) &func_02003fa0,
                          (u32) &func_02003f98,
                          (u32) &func_02023d98,
                          0x00000000,
                          0x00000000};
u32 data_0217db28[154] = {(u32) &func_0200eec4, (u32) &func_020105d0,
                          (u32) &func_0201062c, (u32) &func_02010624,
                          (u32) &func_02010618, (u32) &func_0201060c,
                          (u32) &func_02010604, (u32) &func_020105f8,
                          (u32) &func_020105ec, (u32) &func_020105e4,
                          0x00000000,           0x00000000,
                          0x00000000,           (u32) &func_02003ea0,
                          (u32) &func_020020dc, (u32) &func_02002128,
                          (u32) &func_02002170, (u32) &func_02002198,
                          (u32) &func_020021f4, (u32) &func_02002224,
                          (u32) &func_02003fa0, (u32) &func_02003f98,
                          (u32) &func_020022b8, 0x00000000,
                          0x00000000,           (u32) &func_020062ec,
                          (u32) &func_02006a58, 0x00000000,
                          0x00000000,           (u32) &func_02004560,
                          (u32) &func_02005330, 0x00000000,
                          0x00000000,           (u32) &func_02005ec8,
                          (u32) &func_020068b8, (u32) &func_02006a44,
                          (u32) &func_02006a30, (u32) &func_02006a18,
                          (u32) &func_02006a00, (u32) &func_020069e8,
                          0x00000000,           0x00000000,
                          (u32) &func_02006e30, (u32) &func_02006e40,
                          (u32) &func_020069d0, (u32) &func_020069c8,
                          (u32) &func_020069bc, (u32) &func_020069b0,
                          (u32) &func_020069a8, (u32) &func_0200699c,
                          (u32) &func_02006990, (u32) &func_02006988,
                          0x00000000,           0x00000000,
                          (u32) &func_0200455c, (u32) &func_0200531c,
                          0x00000000,           0x00000000,
                          (u32) &func_020072ac, (u32) &func_02008b48,
                          0x00000000,           0x00000000,
                          (u32) &func_0200453c, (u32) &func_020052f4,
                          0x00000000,           0x00000000,
                          (u32) &func_020052f0, (u32) &func_020052bc,
                          (u32) &func_02004b6c, (u32) &func_0200525c,
                          (u32) &func_02004bc0, 0x00000000,
                          0x00000000,           (u32) &func_0200538c,
                          (u32) &func_0200537c, 0x00000000,
                          0x00000000,           (u32) &func_020052d8,
                          (u32) &func_020052dc, 0x00000000,
                          0x00000000,           (u32) &func_020068e0,
                          (u32) &func_020068cc, 0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02001fa8, (u32) &func_02003f0c,
                          (u32) &func_02003eb8, (u32) &func_02003ec0,
                          (u32) &func_02003ec8, (u32) &func_02003ed8,
                          (u32) &func_02003f60, (u32) &func_02003ee8,
                          (u32) &func_02003f54, (u32) &func_02001fe8,
                          0x00000000,           0x00000000,
                          (u32) &func_02003f08, (u32) &func_02003ef4,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02006a80, (u32) &func_02006a84,
                          (u32) &func_020069d0, (u32) &func_020069c8,
                          (u32) &func_020069bc, (u32) &func_020069b0,
                          (u32) &func_020069a8, (u32) &func_0200699c,
                          (u32) &func_02006990, (u32) &func_02006988,
                          0x00000000,           0x00000000,
                          (u32) &func_02008b70, (u32) &func_02008bf0,
                          (u32) &func_02008bb8, (u32) &func_02008bc0,
                          (u32) &func_02008bc8, (u32) &func_02008bd8,
                          (u32) &func_02008be8, (u32) &func_02008c44,
                          (u32) &func_02008c38, (u32) &func_02008b34,
                          0x00000000,           0x00000000,
                          (u32) &func_02006dac, (u32) &func_02006dd8,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02006da8, (u32) &func_02006dc4,
                          0x00000000,           0x00000000};
