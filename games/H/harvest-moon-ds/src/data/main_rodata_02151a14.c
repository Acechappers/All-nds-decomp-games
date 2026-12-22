/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02181c00[];
extern u8 data_02181c20[];
extern u8 data_02181c40[];
extern u8 data_02181c60[];
extern u8 data_02181c80[];
extern u8 data_02181ca0[];
extern u8 data_02181cc0[];
extern u8 data_02181ce0[];
extern u8 data_02181d00[];
extern u8 data_02181d20[];
extern u8 data_02181d40[];
extern u8 data_02181d60[];
extern u8 data_02181d80[];
extern u8 data_02181da0[];
extern u8 data_02181dc0[];
extern u8 data_02181de0[];
extern u8 data_02181e00[];
extern u8 data_02181e20[];
extern u8 data_02181e40[];
extern u8 data_02181e60[];
extern u8 data_02181e80[];
extern u8 data_02181ea0[];
extern u8 data_02181ec0[];
extern u8 data_02181ee0[];
extern u8 data_02181f00[];
extern u8 data_02181f20[];
extern u8 data_02181f40[];
extern u8 data_02181f60[];
extern u8 data_02181f80[];
extern u8 data_02181fa0[];
extern u8 data_02181fc0[];
extern u8 data_02181fe0[];
extern u8 data_02182000[];
extern u8 data_02182020[];
extern u8 data_02182040[];
extern u8 data_02182060[];
extern u8 data_02182080[];
extern u8 data_021820a0[];
extern u8 data_021820c0[];
extern u8 data_021820e0[];
extern u8 data_02182100[];
extern u8 data_02182120[];
extern u8 data_02182140[];
extern u8 data_02182160[];
extern u8 data_02182180[];
extern u8 data_021821a0[];
extern u8 data_021821c0[];
extern u8 data_021821e0[];
extern u8 data_02182200[];
extern u8 data_02182220[];
extern u8 data_02182240[];
extern u8 data_02182260[];
extern u8 data_02182280[];
extern u8 data_021822a0[];
extern u8 data_021822c0[];
extern u8 data_021822e0[];
extern u8 data_02182300[];
extern u8 data_02182320[];
extern u8 data_02182340[];
extern u8 data_02182360[];
extern u8 data_02182380[];
extern u8 data_021823a0[];
extern u8 data_021823c0[];
extern u8 data_021823e0[];
extern u8 data_02182400[];
extern u8 data_02182420[];
extern u8 data_02182440[];
extern u8 data_02182460[];
extern u8 data_02182480[];
extern u8 data_021824a0[];
extern u8 data_021824c0[];
extern u8 data_021824e0[];
extern u8 data_02182500[];
extern u8 data_02182520[];
extern u8 data_02182540[];
extern u8 data_02182560[];
extern u8 data_02182580[];
extern u8 data_021825a0[];
extern u8 data_021825c0[];
extern u8 data_021825e0[];
extern u8 data_02182600[];
extern u8 data_02182620[];
extern u8 data_02182640[];
extern u8 data_02182660[];
extern u8 data_02182680[];
extern u8 data_021826a0[];
extern u8 data_021826c0[];
extern u8 data_021826e0[];
extern u8 data_02182700[];
extern u8 data_02182720[];
extern u8 data_02182740[];
extern u8 data_02182760[];
extern u8 data_02182780[];
extern u8 data_021827a0[];
extern u8 data_021827c0[];
extern u8 data_021827e0[];
extern u8 data_02182800[];
extern u8 data_02182820[];
extern u8 data_02182840[];
extern u8 data_02182860[];
extern u8 data_02182880[];
extern u8 data_021828a0[];
extern u8 data_021828c0[];
extern u8 data_021828e0[];
extern u8 data_02182900[];
extern u8 data_02182920[];
extern u8 data_02182940[];
extern u8 data_02182960[];
extern u8 data_02182980[];
extern u8 data_021829a0[];

const u32 data_02151a14[29]  = {0x005C0034, 0x007C0034, 0x009C0034, 0x005C005C, 0x007C005C, 0x009C005C, 0x005C0074, 0x007C0074,
                                0x009C0074, 0x005C008C, 0x007C008C, 0x009C008C, 0x005C00A4, 0x007C00A4, 0x009C00A4, 0x005C00BC,
                                0x007C00BC, 0x009C00BC, 0x005C00D4, 0x007C00D4, 0x009C00D4, 0x00180020, 0x00180018, 0x005C005C,
                                0x00100034, 0x00100008, 0x00600010, 0x00380060, 0x00040004};
const u32 data_02151a88[62]  = {0x00000000, 0x00000000, 0x00000004, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
                                0x00000000, 0x00000003, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
                                0x00000002, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x00000000,
                                0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000005, 0x00000000,
                                0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000004, 0x00000000,
                                0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000003, 0x00000000,
                                0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000002, 0x00000000,
                                0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000};
const u32 data_02151b80[161] = {
    (u32) &data_02181c00, (u32) &data_02181c20, (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40,
    (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40,
    (u32) &data_02181c60, (u32) &data_02181c80, (u32) &data_02181ca0, (u32) &data_02181cc0, (u32) &data_02181ce0,
    (u32) &data_02181d00, (u32) &data_02181c40, (u32) &data_02181d20, (u32) &data_02181d40, (u32) &data_02181d60,
    (u32) &data_02181d80, (u32) &data_02181da0, (u32) &data_02181dc0, (u32) &data_02181de0, (u32) &data_02181e00,
    (u32) &data_02181c40, (u32) &data_02181e20, (u32) &data_02181e40, (u32) &data_02181e60, (u32) &data_02181e80,
    (u32) &data_02181ea0, (u32) &data_02181ec0, (u32) &data_02181ee0, (u32) &data_02181c40, (u32) &data_02181f00,
    (u32) &data_02181f20, (u32) &data_02181f40, (u32) &data_02181f60, (u32) &data_02181f80, (u32) &data_02181fa0,
    (u32) &data_02181fc0, (u32) &data_02181fe0, (u32) &data_02182000, (u32) &data_02181c40, (u32) &data_02182020,
    (u32) &data_02182040, (u32) &data_02182060, (u32) &data_02182080, (u32) &data_02181c40, (u32) &data_021820a0,
    (u32) &data_021820c0, (u32) &data_02181c40, (u32) &data_021820e0, (u32) &data_02182100, (u32) &data_02182120,
    (u32) &data_02182140, (u32) &data_02182160, (u32) &data_02182180, (u32) &data_02181c40, (u32) &data_021821a0,
    (u32) &data_021821c0, (u32) &data_02181c40, (u32) &data_021821e0, (u32) &data_02182200, (u32) &data_02182220,
    (u32) &data_02182240, (u32) &data_02182260, (u32) &data_02182280, (u32) &data_021822a0, (u32) &data_021822c0,
    (u32) &data_021822e0, (u32) &data_02182300, (u32) &data_02181c40, (u32) &data_02182320, (u32) &data_02182340,
    (u32) &data_02181c40, (u32) &data_02182360, (u32) &data_02182380, (u32) &data_02181c40, (u32) &data_021823a0,
    (u32) &data_021823c0, (u32) &data_02182340, (u32) &data_02181c40, (u32) &data_021823e0, (u32) &data_02182400,
    (u32) &data_02182420, (u32) &data_02181c40, (u32) &data_02182440, (u32) &data_02182460, (u32) &data_02182420,
    (u32) &data_02181c40, (u32) &data_02182480, (u32) &data_021824a0, (u32) &data_02182420, (u32) &data_02181c40,
    (u32) &data_021824c0, (u32) &data_021824e0, (u32) &data_02182500, (u32) &data_02181c40, (u32) &data_02182520,
    (u32) &data_02182540, (u32) &data_02182560, (u32) &data_02181c40, (u32) &data_02182580, (u32) &data_021825a0,
    (u32) &data_021825c0, (u32) &data_021825e0, (u32) &data_02182600, (u32) &data_02182620, (u32) &data_02182640,
    (u32) &data_02182660, (u32) &data_02181c40, (u32) &data_02182680, (u32) &data_021826a0, (u32) &data_02182420,
    (u32) &data_02181c40, (u32) &data_021826c0, (u32) &data_021826e0, (u32) &data_02182420, (u32) &data_02181c40,
    (u32) &data_02182700, (u32) &data_02182720, (u32) &data_02182740, (u32) &data_02182760, (u32) &data_02182780,
    (u32) &data_021827a0, (u32) &data_021827c0, (u32) &data_02181c40, (u32) &data_021827e0, (u32) &data_02182800,
    (u32) &data_02181c40, (u32) &data_02182820, (u32) &data_02182840, (u32) &data_02182420, (u32) &data_02181c40,
    (u32) &data_02182860, (u32) &data_02182880, (u32) &data_021828a0, (u32) &data_021828c0, (u32) &data_02181c40,
    (u32) &data_021828e0, (u32) &data_02182900, (u32) &data_02182920, (u32) &data_02182940, (u32) &data_02181c40,
    (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40,
    (u32) &data_02182960, (u32) &data_02182980, (u32) &data_021829a0, (u32) &data_02181c40, (u32) &data_02181c40,
    (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40, (u32) &data_02181c40,
    (u32) &data_02181c40};
