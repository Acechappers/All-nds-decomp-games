/* compiler: 2.0/base */
#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 1;
    u32 d : 1;
    u32 e : 2;
    u32 f : 7;
    u32 g : 5;
    u32 h : 3;
    u32 j : 6;
    u32 k : 1;
    u32 l : 4;
} F;
typedef struct {
    u8 pad[0x4E54];
    F f[6];
} G;
extern G *data_021c8c5c;
typedef struct {
    u8 pad[2];
    u8 v[8];
} T;
extern const T data_0215e494[];
void func_020fbc30(void) {
    F *p = data_021c8c5c->f;
    s32 i;
    for (i = 0; i < 6; i++) {
        if (p->d && p->b && p->h < 5) {
            p->g--;
            if (p->g == 0) {
                p->h++;
                p->g = data_0215e494[p->e].v[p->h];
                if (p->h >= 3) {
                    p->k = 1;
                }
            }
        }
        p->b = 0;
        p++;
    }
}
