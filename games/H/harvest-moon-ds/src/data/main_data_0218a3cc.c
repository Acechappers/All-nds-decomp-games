/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0218a58c[];
extern u8 data_0218a594[];
extern u8 data_0218a59c[];
extern u8 data_0218a5a4[];
extern u8 data_0218a5b0[];
extern u8 data_0218a5b8[];
extern u8 data_0218a5c0[];
extern u8 data_0218a5cc[];
extern u8 data_0218a5d4[];
extern u8 data_0218a5e0[];
extern u8 data_0218a5e8[];
extern u8 data_0218a5f0[];
extern u8 data_0218a5f8[];
extern u8 data_0218a600[];
extern u8 data_0218a608[];
extern u8 data_0218a614[];
extern u8 data_0218a61c[];
extern u8 data_0218a624[];
extern u8 data_0218a62c[];
extern u8 data_0218a638[];
extern u8 data_0218a640[];
extern u8 data_0218a648[];
extern u8 data_0218a650[];
extern u8 data_0218a658[];
extern u8 data_0218a664[];
extern u8 data_0218a66c[];
extern u8 data_0218a674[];
extern u8 data_0218a67c[];
extern u8 data_0218a684[];
extern u8 data_0218a68c[];
extern u8 data_0218a694[];
extern u8 data_0218a69c[];
extern u8 data_0218a6a4[];
extern u8 data_0218a6b0[];
extern u8 data_0218a6bc[];
extern u8 data_0218a6c4[];
extern u8 data_0218a6cc[];
extern u8 data_0218a6d8[];
extern u8 data_0218a6e0[];
extern u8 data_0218a6e8[];
extern u8 data_0218a6f4[];
extern u8 data_0218a6fc[];
extern u8 data_0218a708[];
extern u8 data_0218a714[];
extern u8 data_0218a71c[];
extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_02002170[];
extern u8 func_02002224[];
extern u8 func_02003eb8[];
extern u8 func_02003ec0[];
extern u8 func_02003ec8[];
extern u8 func_02003ed8[];
extern u8 func_02003ee8[];
extern u8 func_02003f0c[];
extern u8 func_02003f54[];
extern u8 func_02003f60[];
extern u8 func_02003f98[];
extern u8 func_02003fa0[];
extern u8 func_0200453c[];
extern u8 func_02004b6c[];
extern u8 func_02004bc0[];
extern u8 func_0200525c[];
extern u8 func_020052bc[];
extern u8 func_020052d8[];
extern u8 func_020052dc[];
extern u8 func_020052f0[];
extern u8 func_020052f4[];
extern u8 func_0200537c[];
extern u8 func_0200538c[];
extern u8 func_020062ec[];
extern u8 func_02006a58[];
extern u8 func_02008b34[];
extern u8 func_02008b70[];
extern u8 func_02008bb8[];
extern u8 func_02008bc0[];
extern u8 func_02008bc8[];
extern u8 func_02008bd8[];
extern u8 func_02008be8[];
extern u8 func_02008bf0[];
extern u8 func_02008c38[];
extern u8 func_02008c44[];
extern u8 func_020173e8[];
extern u8 func_0204f7c4[];
extern u8 func_0204f86c[];
extern u8 func_0204f91c[];
extern u8 func_0204faf0[];
extern u8 func_0204fb20[];
extern u8 func_0204fb3c[];

u32 data_0218a3cc[7]  = {0x736F4ED4, 0x6D657620, 0x0021736F, 0xFFFF0000, 0x00000000, 0x00000002, 0x00000004};
u32 data_0218a3e8[47] = {(u32) &data_0218a58c,
                         (u32) &data_0218a594,
                         (u32) &data_0218a59c,
                         (u32) &data_0218a5a4,
                         (u32) &data_0218a5b0,
                         (u32) &data_0218a5b8,
                         (u32) &data_0218a5c0,
                         (u32) &data_0218a5cc,
                         (u32) &data_0218a5d4,
                         (u32) &data_0218a5e0,
                         (u32) &data_0218a5e8,
                         (u32) &data_0218a5f0,
                         (u32) &data_0218a5f8,
                         (u32) &data_0218a600,
                         (u32) &data_0218a608,
                         (u32) &data_0218a614,
                         (u32) &data_0218a61c,
                         (u32) &data_0218a624,
                         (u32) &data_0218a62c,
                         (u32) &data_0218a638,
                         (u32) &data_0218a640,
                         (u32) &data_0218a648,
                         (u32) &data_0218a650,
                         (u32) &data_0218a658,
                         (u32) &data_0218a664,
                         (u32) &data_0218a66c,
                         (u32) &data_0218a674,
                         (u32) &data_0218a67c,
                         (u32) &data_0218a684,
                         (u32) &data_0218a68c,
                         (u32) &data_0218a694,
                         (u32) &data_0218a69c,
                         (u32) &data_0218a6a4,
                         (u32) &data_0218a6b0,
                         (u32) &data_0218a6bc,
                         (u32) &data_0218a6c4,
                         (u32) &data_0218a6cc,
                         (u32) &data_0218a6d8,
                         (u32) &data_0218a6e0,
                         (u32) &data_0218a6e8,
                         (u32) &data_0218a6f4,
                         (u32) &data_0218a6fc,
                         (u32) &data_0218a708,
                         (u32) &data_0218a714,
                         (u32) &data_0218a71c,
                         0x00000000,
                         0x00000000};
u32 data_0218a4a4[58] = {
    (u32) &func_0204f7c4, (u32) &func_0204f86c, (u32) &func_0204f91c, (u32) &func_0204faf0, (u32) &func_02002170,
    (u32) &func_0204fb20, (u32) &func_0204fb3c, (u32) &func_02002224, (u32) &func_02003fa0, (u32) &func_02003f98,
    (u32) &func_020173e8, 0x00000000,           0x00000000,           (u32) &func_020062ec, (u32) &func_02006a58,
    0x00000000,           0x00000000,           (u32) &func_0200453c, (u32) &func_020052f4, 0x00000000,
    0x00000000,           (u32) &func_020052f0, (u32) &func_020052bc, (u32) &func_02004b6c, (u32) &func_0200525c,
    (u32) &func_02004bc0, 0x00000000,           0x00000000,           (u32) &func_0200538c, (u32) &func_0200537c,
    0x00000000,           0x00000000,           (u32) &func_020052d8, (u32) &func_020052dc, 0x00000000,
    0x00000000,           (u32) &func_02001fa8, (u32) &func_02003f0c, (u32) &func_02003eb8, (u32) &func_02003ec0,
    (u32) &func_02003ec8, (u32) &func_02003ed8, (u32) &func_02003f60, (u32) &func_02003ee8, (u32) &func_02003f54,
    (u32) &func_02001fe8, 0x00000000,           0x00000000,           (u32) &func_02008b70, (u32) &func_02008bf0,
    (u32) &func_02008bb8, (u32) &func_02008bc0, (u32) &func_02008bc8, (u32) &func_02008bd8, (u32) &func_02008be8,
    (u32) &func_02008c44, (u32) &func_02008c38, (u32) &func_02008b34};
