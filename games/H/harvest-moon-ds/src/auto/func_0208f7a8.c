/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern char data_0217c70c[];
extern char data_02190d8c[];
extern s32 data_0215909c[];
extern s8 *data_021c8c5c;
void func_020c7724(void *);
void func_020c7734(void *, void *);
void func_020c7864(void *, s32, s32);
void func_020c7850(void *, s32, s32);
void func_020c77ac(void *);
void func_02140988(void *, s32);
void func_0213eb3c(void *, s32, s32);
void func_0213ecbc(void *, s32, s32);
s32 func_0213e7d0(void);
s32 func_0213e760(void);
void func_020a0f50(void *, s32);
void func_020a12e4(s32, s32);
void func_020a0e70(s32, s32, s32);
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
typedef struct {
    u8 p[0x11];
    u8 v : 6;
    u8 r : 2;
    u8 p2[6];
} E;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
static inline void setofs(vu32 *reg, int h, int v) {
    *reg = ((h << 0) & 0x1FF) | ((v << 16) & 0x1FF0000);
}
void func_0208f7a8(s8 *self) {
    F f;
    F g;
    char *name;
    if (*(u8 *) (self + 0x1D88) == 1) {
        *(vu16 *) 0x04001052 = 0x808;
    }
    setofs((vu32 *) 0x04001010, 0, *(s16 *) (self + 0x1D00 + 0x8A));
    func_02140988(self + 0xBE + 0x1D00, 0x1000);
    func_0213eb3c(self + 0xBE + 0x1D00, 0, 0x1000);
    func_02140988(self + 0xBE + 0x2D00, 0x600);
    func_0213ecbc(self + 0xBE + 0x2D00, 0, 0x600);
    if (*(s16 *) (self + 0x1D00 + 0x8A) != 0x40) {
        return;
    }
    name = data_02190d8c;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    func_020c7734(&f, name);
    func_020c7864(&f, data_0215909c[*(s16 *) (self + 0x93D4) * 2], 0);
    {
        s32 u = func_0213e7d0();
        func_020c7850(&f, data_0215909c[*(s16 *) (self + 0x93D4) * 2 + 1], u);
    }
    func_020a0f50(self + 0xBE + 0x2D00, 5);
    if (*(s16 *) (self + 0x93D4) == 0x11) {
        g.vt = data_0217c70c;
        func_020c7724(&g);
        func_020c7734(&g, data_02190d8c);
        func_020c7864(&g, 0x138000, 0);
        {
            s32 p = func_0213e760();
            func_020c7850(&g, 0x6000, p);
        }
        {
            s32 h = *(s32 *) (self + 0x93D0);
            if (h != -1) {
                E *e  = (E *) (data_021c8c5c + 0x2AC + 0x5C00) + (h - 0x37);
                s32 q = func_0213e760();
                func_020a12e4(e->v, q);
            }
        }
        func_020a0e70(1, 5, 0);
        g.vt = data_0217c70c;
        func_020c77ac(&g);
    }
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
