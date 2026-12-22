#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual s32 v7(s32);
    virtual void d8();
    virtual s32 v9();
};
struct File {
    void *vt;
    s32 pad[0x12];
};
struct S {
    s32 vt;
    s32 x4[2];
    Obj *o;
    s32 size;
    void *buf;
};
extern "C" {
extern s32 data_0217c70c[];
extern s32 data_02193044[];
extern s32 data_0217c3b0[];
extern void func_020ca7dc(S *);
extern void func_020c7724(File *);
extern void func_020c7770(File *, void *);
extern void func_020c77ac(File *);
extern void func_020c7850(File *, s32, void *);
extern void func_020c7864(File *, s32, s32);
extern void *func_020c8b28(s32);
extern void func_020c8b40(void *);
extern void func_02140988(s32, s32);
S *func_020ca974(S *self) {
    File f;
    s32 n;
    s32 k;
    s32 t;
    func_020ca7dc(self);
    self->vt           = (s32) data_02193044;
    *(s32 **) &self->o = data_0217c3b0;
    self->size         = 0;
    self->buf          = 0;
    f.vt               = data_0217c70c;
    func_020c7724(&f);
    func_020c7770(&f, &self->x4);
    n = 0;
    func_020c7850(&f, 4, &n);
    k = n;
    if (((Obj *) &self->o)->v9() == 0) {
        func_020c8b40(self->buf);
        self->size = 0;
    }
    self->size = k;
    self->buf  = func_020c8b28(k * 4);
    func_020c7864(&f, 4, 0);
    t = ((Obj *) &self->o)->v7(0);
    func_020c7850(&f, ((Obj *) &self->o)->v6() * 4, (void *) t);
    t = ((Obj *) &self->o)->v6() * 4;
    func_02140988(((Obj *) &self->o)->v7(0), t);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
    return self;
}
}
