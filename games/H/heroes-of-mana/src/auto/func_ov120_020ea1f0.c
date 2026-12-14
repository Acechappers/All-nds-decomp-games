/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 *x0;
    u8 *pp;
    u8 *x8;
    u8 *st;
} G;

extern G data_ov120_020f4200;
s32 func_ov120_020f17c8(s32, s32, u8 *);
s32 func_ov120_020f169c(void);

void func_ov120_020ea1f0(s32 a, s32 b) {
    s32 sum;
    s32 off2;
    s32 off1;
    s32 r;
    off1                         = a * 0x14;
    sum                          = 0;
    r                            = func_ov120_020f17c8(0, b, data_ov120_020f4200.pp + off1);
    off2                         = a * 0xC;
    data_ov120_020f4200.st[off2] = r;
    sum += data_ov120_020f4200.st[off2];
    r                                = func_ov120_020f17c8(1, b, data_ov120_020f4200.pp + off1);
    data_ov120_020f4200.st[off2 + 1] = r;
    sum += data_ov120_020f4200.st[off2 + 1];
    r                                = func_ov120_020f17c8(2, b, data_ov120_020f4200.pp + off1);
    data_ov120_020f4200.st[off2 + 2] = r;
    sum += data_ov120_020f4200.st[off2 + 2];
    r                                = func_ov120_020f17c8(3, b, data_ov120_020f4200.pp + off1);
    data_ov120_020f4200.st[off2 + 3] = r;
    sum += data_ov120_020f4200.st[off2 + 3];
    r                                = func_ov120_020f17c8(4, b, data_ov120_020f4200.pp + off1);
    data_ov120_020f4200.st[off2 + 4] = r;
    sum += data_ov120_020f4200.st[off2 + 4];
    r                                = func_ov120_020f17c8(5, b, data_ov120_020f4200.pp + off1);
    data_ov120_020f4200.st[off2 + 5] = r;
    sum += data_ov120_020f4200.st[off2 + 5];
    r                                = func_ov120_020f17c8(6, b, data_ov120_020f4200.pp + off1);
    data_ov120_020f4200.st[off2 + 6] = r;
    sum += data_ov120_020f4200.st[off2 + 6];
    r                                              = func_ov120_020f17c8(7, b, data_ov120_020f4200.pp + off1);
    data_ov120_020f4200.st[off2 + 8]               = r;
    *(u16 *) (data_ov120_020f4200.st + off2 + 0xA) = sum + data_ov120_020f4200.st[off2 + 8];
    data_ov120_020f4200.st[off2 + 7]               = func_ov120_020f169c();
}
