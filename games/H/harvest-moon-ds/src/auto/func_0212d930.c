#include "m2c.h"
typedef struct {
    s32 x, y;
    s8 p8[2];
    u8 kind;
    s8 pb[2];
    u8 idx;
} D;
typedef struct N {
    struct N *next;
    D *d;
} N;
typedef struct {
    u16 a, b, c;
} TE;
typedef struct {
    u8 p0[0x5F8];
    N *heads[4][5];
} O_;
extern TE data_0215fe0c[];
extern s32 func_0212da80(s8 *, s32, s32);
extern s32 func_0212dd18(s8 *, s32);
typedef struct {
    N *head;
    u8 pad[0x14 - 4];
} H;
void func_0212d930(s8 *arg0) {
    N *n;
    s32 i;
    s8 *p;
    p = arg0;
    for (i = 0; i < 4; i++) {
        n = *(N **) (p + 0x5F8);
        while (n != 0 && *(s32 *) (arg0 + 0x684) != 0) {
            u8 k  = *(u8 *) ((s8 *) n + 0xA);
            s32 a = *(s32 *) ((s8 *) n + 4);
            switch (k) {
                case 0:
                    *(s32 *) (arg0 + 0x680) = func_0212da80(arg0, *(s32 *) (arg0 + 0x680), a);
                    break;
                case 1:
                    *(s32 *) (arg0 + 0x680) = func_0212dd18(arg0, *(s32 *) (arg0 + 0x680));
                    break;
            }
            n = n->next;
        }
        p += 0x14;
    }
    n = *(N **) (arg0 + 0x634);
    while (n != 0 && *(s32 *) (arg0 + 0x684) != 0) {
        D *d  = n->d;
        s32 x = (d->x >> 8) - *(s32 *) (arg0 + 0x658);
        s32 y = (d->y >> 8) - *(s32 *) (arg0 + 0x65C);
        if (d->idx != 0) {
            u16 t;
            t                             = data_0215fe0c[d->idx - 1].a;
            **(u16 **) (arg0 + 0x680)     = (t & 0xFF00) + ((y + t) & 0xFF);
            t                             = data_0215fe0c[d->idx - 1].b;
            (*(u16 **) (arg0 + 0x680))[1] = (t & 0xFE00) + ((x + t) & 0x1FF);
            (*(u16 **) (arg0 + 0x680))[2] = data_0215fe0c[d->idx - 1].c;
            *(s32 *) (arg0 + 0x680) += 8;
            *(s32 *) (arg0 + 0x684) -= 1;
        }
        n = n->next;
    }
}
