#include "m2c.h"
typedef struct {
    s32 x0;
    s32 tx;
    s32 ty;
    s32 cx;
    s32 cy;
    s32 step;
} S;
s32 func_020ca488(S *s) {
    s32 a = (((volatile S *) s)->tx == ((volatile S *) s)->cx);
    s32 b = (((volatile S *) s)->ty == ((volatile S *) s)->cy);
    if (a == 0) {
        if (s->cx > s->tx) {
            s->cx -= s->step;
            if (s->cx < s->tx) {
                s->cx = s->tx;
                a     = 1;
            }
        } else {
            s->cx += s->step;
            if (s->cx > s->tx) {
                s->cx = s->tx;
                a     = 1;
            }
        }
    }
    if (b == 0) {
        if (s->cy > s->ty) {
            s->cy -= s->step;
            if (s->cy < s->ty) {
                s->cy = s->ty;
                b     = 1;
            }
        } else {
            s->cy += s->step;
            if (s->cy > s->ty) {
                s->cy = s->ty;
                b     = 1;
            }
        }
    }
    if (a != 0 && b != 0) {
        return 1;
    }
    return 0;
}
