#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c[4];
} T;
typedef struct {
    s32 v0;
    s32 v4;
} U;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
} Obj;
typedef struct {
    s32 g0;
    s32 g4;
} V;
void func_0214db58(s32, T *);
void func_0214f028(void);
void func_0214f26c(Obj *, T *);
s32 func_0214e8b4(Obj *, T *);
u8 *func_0214eaec(Obj *, T *, U *);
u8 *func_0214da68(u8 *, s32 *);
void func_0214d9dc(u8 *, s32 *);
void func_0214e004(Obj *, T *, u8 *);
void func_0214ecc8(Obj *, s32, s32);
void func_0214f35c(Obj *, T *, s32);
void func_0214ed24(Obj *self) {
    T t;
    V v;
    U u;
    u8 *p;
    func_0214db58(self->f10, &t);
    if (t.b == 0) {
        func_0214f028();
    }
    func_0214f26c(self, &t);
    if (self->f0 != 0) {
        self->fc = 0;
    } else {
        self->fc = func_0214e8b4(self, &t);
        if (self->fc == 0) {
            func_0214f028();
        }
    }
    p    = func_0214eaec(self, &t, &u);
    u.v4 = p[1] | (p[2] << 8) | (p[3] << 16) | (p[4] << 24);
    func_0214d9dc(func_0214da68(p + 5, &v.g0), &v.g4);
    func_0214e004(self, &t, p);
    func_0214ecc8(self, v.g4, u.v0);
    func_0214f35c(self, &t, t.a + v.g0);
}
