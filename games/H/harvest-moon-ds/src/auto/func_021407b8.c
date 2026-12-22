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
void func_021408e8(s32, M *);
void func_0214015c(M *);
void func_021407b8(M *m) {
    s32 e   = func_02141124();
    s32 cur = data_022c6ed4.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_021408e8(cur, m);
            m->owner = 0;
            func_0214015c(m);
        }
    }
    func_02141138(e);
}
