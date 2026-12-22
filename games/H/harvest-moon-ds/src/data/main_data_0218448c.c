/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02184894[];
extern u8 data_021848b4[];
extern u8 data_021848c0[];
extern u8 data_021848c8[];
extern u8 data_021848d0[];
extern u8 data_021848dc[];
extern u8 data_021848e8[];
extern u8 data_021848ec[];
extern u8 data_021848fc[];
extern u8 data_02184904[];
extern u8 data_0218490c[];
extern u8 data_02184918[];
extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_02002170[];
extern u8 func_02002224[];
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
extern u8 func_02004b6c[];
extern u8 func_02004bc0[];
extern u8 func_02005258[];
extern u8 func_0200525c[];
extern u8 func_020052bc[];
extern u8 func_020052d8[];
extern u8 func_020052dc[];
extern u8 func_020052f0[];
extern u8 func_020052f4[];
extern u8 func_02005368[];
extern u8 func_0200537c[];
extern u8 func_0200538c[];
extern u8 func_02005ec8[];
extern u8 func_020062ec[];
extern u8 func_020068b8[];
extern u8 func_020068cc[];
extern u8 func_020068e0[];
extern u8 func_0200695c[];
extern u8 func_02006970[];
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
extern u8 func_02006a6c[];
extern u8 func_02006a80[];
extern u8 func_02006a84[];
extern u8 func_02006a9c[];
extern u8 func_02006d14[];
extern u8 func_02006da8[];
extern u8 func_02006dac[];
extern u8 func_02006db0[];
extern u8 func_02006dc4[];
extern u8 func_02006dd8[];
extern u8 func_02006e1c[];
extern u8 func_02006e30[];
extern u8 func_02006e40[];
extern u8 func_0200e6b4[];
extern u8 func_0200e81c[];
extern u8 func_020173e8[];
extern u8 func_0201aad8[];
extern u8 func_0201e170[];
extern u8 func_0201e190[];
extern u8 func_0201ec88[];
extern u8 func_0201ec9c[];
extern u8 func_0201ecc8[];
extern u8 func_0201ecd0[];
extern u8 func_0201ecdc[];
extern u8 func_0201ece8[];
extern u8 func_0201ecf0[];
extern u8 func_0201ecf8[];
extern u8 func_0201ed00[];
extern u8 func_0201ed08[];
extern u8 func_0201ed10[];
extern u8 func_0201ed18[];
extern u8 func_0201ed24[];
extern u8 func_0201ed2c[];
extern u8 func_0201ed34[];
extern u8 func_0201ed3c[];
extern u8 func_0201ed44[];
extern u8 func_0201f1b8[];
extern u8 func_0201f1d0[];
extern u8 func_0201f1e8[];
extern u8 func_0201f200[];
extern u8 func_0201f214[];
extern u8 func_0201f250[];
extern u8 func_0201f254[];
extern u8 func_0201f288[];
extern u8 func_0201f298[];
extern u8 func_02034aa4[];
extern u8 func_02034d9c[];
extern u8 func_020352a4[];
extern u8 func_02035520[];
extern u8 func_02035668[];
extern u8 func_020356d4[];
extern u8 func_02035b10[];
extern u8 func_02035d48[];
extern u8 func_02035d5c[];
extern u8 func_02035dac[];

u32 data_0218448c[6]  = {(u32) &data_021848b4, (u32) &data_021848c0, (u32) &data_021848c8,
                         (u32) &data_021848d0, (u32) &data_021848dc, (u32) &data_021848e8};
u32 data_021844a4[12] = {(u32) &data_021848ec, (u32) &data_021848fc, (u32) &data_02184904, (u32) &data_02184894,
                         (u32) &data_0218490c, (u32) &data_02184918, 0x00000000,           0x00000000,
                         (u32) &func_02005258, (u32) &func_02005368, 0x00000000,           0x00000000};
u32 data_021844d4[15] = {
    (u32) &func_02035d5c, (u32) &func_02035dac, (u32) &func_020352a4, (u32) &func_02035520, (u32) &func_02002170,
    (u32) &func_02035668, (u32) &func_020356d4, (u32) &func_02002224, (u32) &func_02003fa0, (u32) &func_02003f98,
    (u32) &func_020173e8, (u32) &func_02035b10, (u32) &func_02034d9c, 0x00000000,           0x00000000};
u32 data_02184510[180] = {
    (u32) &func_02034aa4, (u32) &func_02035d48, 0x00000000,           0x00000000,           (u32) &func_0201e170,
    (u32) &func_0201ec88, (u32) &func_0201f214, (u32) &func_0201f200, (u32) &func_0201f1e8, (u32) &func_0201f1d0,
    (u32) &func_0201f1b8, 0x00000000,           0x00000000,           (u32) &func_0201f288, (u32) &func_0201f298,
    (u32) &func_0201ed44, (u32) &func_0201ed3c, (u32) &func_0201ed34, (u32) &func_0201ed2c, (u32) &func_0201ed24,
    (u32) &func_0201e190, (u32) &func_0201ed18, (u32) &func_0201ed10, 0x00000000,           0x00000000,
    (u32) &func_0201aad8, (u32) &func_0201ec9c, (u32) &func_0201ed08, (u32) &func_0201ed00, (u32) &func_0201ecf8,
    (u32) &func_0201ecf0, (u32) &func_0201ece8, (u32) &func_0201ecdc, (u32) &func_0201ecd0, (u32) &func_0201ecc8,
    0x00000000,           0x00000000,           (u32) &func_020062ec, (u32) &func_02006a58, 0x00000000,
    0x00000000,           (u32) &func_02005ec8, (u32) &func_020068b8, (u32) &func_02006a44, (u32) &func_02006a30,
    (u32) &func_02006a18, (u32) &func_02006a00, (u32) &func_020069e8, 0x00000000,           0x00000000,
    (u32) &func_02006e30, (u32) &func_02006e40, (u32) &func_020069d0, (u32) &func_020069c8, (u32) &func_020069bc,
    (u32) &func_020069b0, (u32) &func_020069a8, (u32) &func_0200699c, (u32) &func_02006990, (u32) &func_02006988,
    0x00000000,           0x00000000,           (u32) &func_02001fa8, (u32) &func_02003f0c, (u32) &func_02003eb8,
    (u32) &func_02003ec0, (u32) &func_02003ec8, (u32) &func_02003ed8, (u32) &func_02003f60, (u32) &func_02003ee8,
    (u32) &func_02003f54, (u32) &func_02001fe8, 0x00000000,           0x00000000,           (u32) &func_02003f08,
    (u32) &func_02003ef4, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           (u32) &func_0200453c, (u32) &func_020052f4, 0x00000000,           0x00000000,
    (u32) &func_020052f0, (u32) &func_020052bc, (u32) &func_02004b6c, (u32) &func_0200525c, (u32) &func_02004bc0,
    0x00000000,           0x00000000,           (u32) &func_0200538c, (u32) &func_0200537c, 0x00000000,
    0x00000000,           (u32) &func_020052d8, (u32) &func_020052dc, 0x00000000,           0x00000000,
    (u32) &func_020068e0, (u32) &func_020068cc, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           (u32) &func_0200e6b4, (u32) &func_0200e81c,
    (u32) &func_02006a9c, 0x00000000,           0x00000000,           (u32) &func_0200695c, (u32) &func_02006a6c,
    (u32) &func_02006a9c, 0x00000000,           0x00000000,           (u32) &func_0201f250, (u32) &func_0201f254,
    (u32) &func_0201ed44, (u32) &func_0201ed3c, (u32) &func_0201ed34, (u32) &func_0201ed2c, (u32) &func_0201ed24,
    (u32) &func_0201e190, (u32) &func_0201ed18, (u32) &func_0201ed10, 0x00000000,           0x00000000,
    (u32) &func_02006a80, (u32) &func_02006a84, (u32) &func_020069d0, (u32) &func_020069c8, (u32) &func_020069bc,
    (u32) &func_020069b0, (u32) &func_020069a8, (u32) &func_0200699c, (u32) &func_02006990, (u32) &func_02006988,
    0x00000000,           0x00000000,           (u32) &func_02006dac, (u32) &func_02006dd8, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           (u32) &func_02006da8,
    (u32) &func_02006dc4, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    (u32) &func_02006970, (u32) &func_02006db0, 0x00000001,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &func_02006d14, (u32) &func_02006e1c, (u32) &func_02006a9c};
