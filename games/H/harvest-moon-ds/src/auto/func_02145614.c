#include "m2c.h"
extern struct {
    u16 *p;
    s32 pad;
} data_022c8e20[];
extern struct {
    u16 a;
    u8 pad[6];
} data_022c8e1c[];
extern s32 data_022c8e18;
extern s32 data_022c8e14;
extern struct {
    s32 a;
    s32 b;
    s32 c;
    u32 *d;
} data_022c8e44;
void func_02145528(s32);
void func_02145614(s32 x, u32 data, s32 err) {
    u16 cmd;
    u16 v;
    s32 r;
    if (err != 0) {
        func_02145528(2);
        return;
    }
    cmd = (data & 0x7F00) >> 8;
    v   = data & 0xFF;
    if (cmd >= 0x70 && cmd <= 0x73) {
        u32 i  = cmd - 0x70;
        u16 *p = data_022c8e20[i].p;
        u8 b   = v;
        if (p != NULL) {
            *p = b;
        }
        data_022c8e1c[i].a = 1;
        r                  = 0;
    } else if (cmd == 0x60) {
        data_022c8e18 = 1;
        r             = v;
    } else if (cmd == 0x62) {
        data_022c8e14 = 1;
        r             = v;
    } else if (cmd == 0x67) {
        if (data_022c8e44.d != NULL) {
            *data_022c8e44.d = v;
        }
        r = 0;
    } else {
        r = v;
    }
    func_02145528(r);
}
