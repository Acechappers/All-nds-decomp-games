#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 owner;
    s32 count;
} M;
extern struct {
    s32 a;
    s32 cur;
} data_022c6ed4;
s32 func_02141124(void);
void func_02141138(s32);
void func_021408c4(s32, M *);
s32 func_02140850(M *m) {
    s32 e   = func_02141124();
    s32 cur = data_022c6ed4.cur;
    s32 r;
    if (m->owner == 0) {
        m->owner = cur;
        m->count++;
        func_021408c4(cur, m);
        r = 1;
    } else if (m->owner == cur) {
        m->count++;
        r = 1;
    } else {
        r = 0;
    }
    func_02141138(e);
    return r;
}
