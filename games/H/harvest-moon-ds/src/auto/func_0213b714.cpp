/* compiler: 1.2/sp2p3 */
#include "m2c.h"
struct E {
    u8 type;
    u8 idx;
    u8 pad[2];
    s32 data;
};
struct Tbl {
    u32 num;
    E e[1];
};
extern "C" {
extern Tbl *func_0213a2e8(void *);
extern s32 func_0213b668(s32, s32, void *, s32, s32);
extern s32 func_0213b5f8(s32, s32, void *, s32, s32);
extern s32 func_0213b498(s32, s32, void *, s32, s32);
extern s32 func_0213b3f0(s32, s32, void *, s32, s32);
s32 func_0213b714(void *a, void *b) {
    Tbl *t = func_0213a2e8(a);
    u32 i;
    E *p;
    s32 r;
    if (t == 0) {
        return 1;
    }
    for (i = 0; i < t->num; i++) {
        p = &t->e[i];
        switch (p->type) {
            case 0:
                r = func_0213b668(p->data, p->idx, b, 1, 0);
                if (r) {
                    return r;
                }
                break;
            case 3:
                r = func_0213b5f8(p->data, p->idx, b, 1, 0);
                if (r) {
                    return r;
                }
                break;
            case 1:
                r = func_0213b498(p->data, p->idx, b, 1, 0);
                if (r) {
                    return r;
                }
                break;
            case 2:
                r = func_0213b3f0(p->data, p->idx, b, 1, 0);
                if (r) {
                    return r;
                }
                break;
        }
    }
    return 0;
}
}
