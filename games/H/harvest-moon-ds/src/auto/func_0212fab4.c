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
void func_0212fab4(void) {
    F f;
    u16 len;
    s32 pos, buf;
    if (data_022c538c.head == 0) {
        return;
    }
    len = data_022c538c.head->a;
    if (len > 0x800) {
        len = 0x800;
    }
    data_022c538c.head->a -= len;
    pos                     = data_022c538c.head->x;
    data_022c538c.head->x   = pos + len;
    buf                     = data_022c538c.head->buf;
    data_022c538c.head->buf = buf + len;
    f.vt                    = data_0217c70c;
    func_020c7724(&f);
    func_020c7770(&f, data_022c5484);
    func_020c7864(&f, pos, 0);
    func_020c7850(&f, len, buf);
    if (data_022c538c.head->a == 0) {
        func_02140988(data_022c538c.head->buf2, data_022c538c.head->b);
        data_022c538c.head = data_022c538c.head->next;
    }
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
