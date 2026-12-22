#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
struct B {
    s32 a, b, c, d;
};
struct T {
    s32 x;
    B b;
    void set(const T &o) {
        x   = o.x;
        b.a = o.b.a;
        b.b = o.b.b;
        b.c = o.b.c;
        b.d = o.b.d;
    }
};
struct O {
    s8 p[0x3814];
    T t;
    void set(T v) {
        t = v;
    }
    void set(s32 a, B b) {
        T v;
        v.x = a;
        v.b = b;
        t   = v;
    }
};
extern "C" {
void func_0202ce1c(void *, s32, s32, s32, s32, s32);
void func_0202cf70(void *, s32);
void func_0202d034(void *, s32, s32);
extern T data_02180fb0;
void func_02032aec(s8 *arg0) {
    T t;
    func_0202ce1c(arg0 + 0x3220, 4, 4, 0x1C, 0x14, 0x4C0);
    func_0202cf70(arg0 + 0x3220, 0);
    func_0202d034(arg0 + 0x3220, ((VC0 *) (arg0 + 0x1DB0))->v7(0), *(s32 *) (arg0 + 0x23C0));
    t.set(data_02180fb0);
    *(T *) (arg0 + 0x3814) = t;
}
}
