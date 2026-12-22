/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct Snd {
    u8 p0[4];
    u8 *f4;
    u8 p8[0x14];
    u8 f1c[0x10];
    u8 f2c;
    u8 f2d;
    u8 p2e;
    u8 f2f;
    s32 f30;
    u8 p34[8];
    u8 f3c;
    u8 p3d;
    s16 f3e;
    u8 f40;
    u8 f41;
} S;
extern S *func_02138668(void *, S *);
extern void func_02139014(S *);
extern void func_02139120(S *);
extern s32 func_0213d468(void *);
extern void func_0213d480(void *);
extern s32 func_0213d498(void *);
extern void func_02141c04(s32);
extern void func_02141c24(s32, s32);
extern s32 func_02142504(s32);
extern s32 func_021427e8(void);
extern s16 data_0217b880[];
extern u8 data_022c54dc[];
void func_02139444(void) {
    s32 mask = func_021427e8();
    S *p, *next;
    for (p = func_02138668(data_022c54dc, 0); p != 0; p = next) {
        next = func_02138668(data_022c54dc, p);
        if (p->f2d == 0 && func_02142504(p->f30) != 0) {
            p->f2d = 1;
        }
        if (p->f2d != 0 && !(mask & (1 << p->f3c))) {
            func_02139014(p);
        } else {
            s32 v;
            s16 x, y, z;
            func_0213d480(p->f1c);
            x = data_0217b880[p->f41];
            y = data_0217b880[p->f40];
            z = data_0217b880[p->f4[0x20]];
            v = func_0213d498(p->f1c) >> 8;
            v = data_0217b880[v] + (z + (y + x));
            if (v < -0x2D3) {
                v = -0x2D3;
            } else if (v > 0) {
                v = 0;
            }
            if (v != p->f3e) {
                func_02141c24(p->f3c, v);
                p->f3e = v;
            }
            if (p->f2c == 2 && func_0213d468(p->f1c) != 0) {
                func_02139120(p);
            }
            if (p->f2f != 0) {
                func_02141c04(p->f3c);
                p->f2f = 0;
            }
        }
    }
}
