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
s32 func_020ba374(Ent *);
s32 func_020ba3a8(Ent *);
s32 func_020ba3d8(Ent *);
s32 func_0201b40c(s32 *, void *, void *);
void func_020c2868(Raw *);
void func_0201ed5c(Raw *);
extern char data_0217f87c[];
extern char data_0217f880[];
extern char data_0217f884[];
extern char data_0217f888[];
s32 func_0201db64(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0:
            return func_020ba374(e);
        case 1:
            return func_020ba3a8(e);
        case 2:
            return func_020ba3d8(e);
        default: {
            Ent *p;
            if (func_0201b40c(&kind, data_0217f87c, data_0217f880) != 0) {
                Raw o;
                func_020c2868(&o);
                p    = o.obj->get(kind - 3);
                p->a = e->a;
                p->b = e->b;
                p->c = e->c;
                func_0201ed5c(&o);
                return 1;
            }
            if (func_0201b40c(&kind, data_0217f884, data_0217f888) == 0) {
                return 0;
            }
            p    = (*(L **) (a + 0x48F8))->get(kind - 0x39);
            p->a = e->a;
            p->b = e->b;
            p->c = e->c;
            return 1;
        }
    }
}
}
