#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
extern u8 data_0217c70c[], data_022c5484[];
typedef struct N {
    struct N *next;
    s32 buf;
    s32 x;
    u16 a, b;
    s32 buf2;
} N;
extern struct {
    s8 pad[0x100];
    N *head;
} data_022c538c;
void func_020c7724(F *);
void func_020c7770(F *, void *);
void func_020c7864(F *, s32, s32);
void func_020c7850(F *, u16, s32);
void func_02140988(s32, u16);
void func_020c77ac(F *);
s32 func_0212fb9c(N *n) {
    F f;
    N *p, *q;
    s32 r;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    func_020c7770(&f, data_022c5484);
    func_020c7864(&f, n->x, 0);
    func_020c7850(&f, n->a, n->buf);
    n->a = 0;
    func_02140988(n->buf2, n->b);
    p = data_022c538c.head;
    if (p == n) {
        data_022c538c.head = p->next;
    } else {
        for (q = p->next; q != n; q = q->next) {
            p = q;
        }
        p->next = n->next;
    }
    r    = n->buf2;
    f.vt = data_0217c70c;
    func_020c77ac(&f);
    return r;
}
