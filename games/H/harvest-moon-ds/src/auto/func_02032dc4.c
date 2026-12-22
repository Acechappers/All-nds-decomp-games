#include "m2c.h"
s32 func_020a76cc(s32);
void func_0214a92c(void *, void *, s32, void *, void *, void *, void *, void *);
void func_02030780(void *, s32, s32, void *, void *);
void func_0203086c(void *);
extern s8 data_02183e98[];
extern s8 data_02183e9c[];
extern s8 data_02183ea0[];
extern s8 data_02183ebc[];
void func_02032dc4(s8 *p) {
    u8 buf[0x20];
    s32 off = 0;
    s32 i;
    *(s32 *) (p + 0xA0F0) = 0;
    i                     = 0;
    for (; i < 0x260; i++) {
        s32 a = func_020a76cc(i);
        s32 b = func_020a76cc(i + 0x260);
        s32 c = func_020a76cc(i + 0x4C0);
        s32 d = func_020a76cc(i + 0x720);
        s32 e = func_020a76cc(i + 0x980);
        func_0214a92c(buf, data_02183ea0, i + 1, a ? data_02183e98 : data_02183e9c, b ? data_02183e98 : data_02183e9c,
                      c ? data_02183e98 : data_02183e9c, d ? data_02183e98 : data_02183e9c, e ? data_02183e98 : data_02183e9c);
        func_02030780(p, 0, off, data_02183ebc, buf);
        off += 2;
    }
    func_0203086c(p);
}
