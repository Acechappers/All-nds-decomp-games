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
    s32 x0;
    Obj *o;
    s32 size;
    void *buf;
};
extern "C" {
extern s32 data_0217c70c[];
extern void func_020c7724(File *);
extern void func_020c7734(File *, void *);
extern s32 func_020c77ec(File *);
extern void func_020c77ac(File *);
extern void func_020c7850(File *, s32, s32);
extern void *func_020c8b28(s32);
extern void func_020c8b40(void *);
extern void func_02140988(s32, s32);
void func_020ca5fc(S *self, void *name) {
    File f;
    s32 n, t;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    func_020c7734(&f, name);
    n = func_020c77ec(&f);
    if (((Obj *) &self->o)->v9() == 0) {
        func_020c8b40(self->buf);
        self->size = 0;
    }
    self->size = n;
    self->buf  = func_020c8b28(n);
    t          = ((Obj *) &self->o)->v7(0);
    func_020c7850(&f, ((Obj *) &self->o)->v6(), t);
    t = ((Obj *) &self->o)->v6();
    func_02140988(((Obj *) &self->o)->v7(0), t);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
}
