#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
void func_020c7724(Strm *);
void func_020c7770(Strm *, void *);
void func_020c77ac(Strm *);
void func_020c7850(Strm *, s32, s32 *);
void func_020c7864(Strm *, s32, s32);
void func_02140988(s32 *, s32);
extern u8 data_0217c70c[];
s32 func_020cab2c(s8 *arg0, s32 arg1) {
    s32 v[2];
    Strm s;
    s32 r;
    s.vt = data_0217c70c;
    func_020c7724(&s);
    func_020c7770(&s, arg0 + 4);
    func_020c7864(&s, (arg1 + 1) * 4, 0);
    func_020c7850(&s, 8, v);
    func_02140988(v, 8);
    r    = v[1] - v[0];
    s.vt = data_0217c70c;
    func_020c77ac(&s);
    return r;
}
