#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} R;
typedef struct {
    u8 pad[0xA];
    u8 flag;
    u8 pad2;
    s32 v;
} S;
typedef struct {
    u8 pad[4];
    s8 v;
} T;
T *func_020f3610(S *);
R *func_02121114(s32, s32);
static inline s32 getV(S *s) {
    return s->flag ? s->v : func_020f3610(s)->v;
}
R *func_020f3f00(S *arg0, s32 arg1) {
    R *r = func_02121114(arg1, 1);
    if (r->b != getV(arg0)) {
        r = func_02121114(arg1, 0);
        if (r == NULL || r->b != getV(arg0)) {
            return NULL;
        }
    }
    return r;
}
