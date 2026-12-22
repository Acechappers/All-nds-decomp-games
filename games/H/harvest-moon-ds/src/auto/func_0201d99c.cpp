#include "m2c.h"
struct Ent {
    s16 a;
    s8 b;
    s8 c;
};
class L {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Ent *get(s32);
};
struct Raw {
    void *vt;
    L *obj;
    s32 z;
};
extern "C" {
Ent *func_020ba324();
Ent *func_020ba338();
Ent *func_020ba34c();
s32 func_0201b40c(s32 *, void *, void *);
void func_020c2868(Raw *);
void func_0201ed5c(Raw *);
extern char data_0217f86c[];
extern char data_0217f870[];
extern char data_0217f874[];
extern char data_0217f878[];
s32 func_0201d99c(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0: {
            Ent *q = func_020ba324();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 1: {
            Ent *q = func_020ba338();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 2: {
            Ent *q = func_020ba34c();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        default: {
            Ent *p;
            if (func_0201b40c(&kind, data_0217f86c, data_0217f870) != 0) {
                Raw o;
                func_020c2868(&o);
                p    = o.obj->get(kind - 3);
                e->a = p->a;
                e->b = p->b;
                e->c = p->c;
                func_0201ed5c(&o);
                return 1;
            }
            if (func_0201b40c(&kind, data_0217f874, data_0217f878) == 0) {
                return 0;
            }
            p    = (*(L **) (a + 0x48F8))->get(kind - 0x39);
            e->a = p->a;
            e->b = p->b;
            e->c = p->c;
            return 1;
        }
    }
}
}
