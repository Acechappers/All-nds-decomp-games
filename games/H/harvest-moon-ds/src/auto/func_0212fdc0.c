#include "m2c.h"
typedef struct {
    s32 a;
    u16 b;
} P;
typedef struct {
    s32 a;
    s32 b;
} Q;
extern P data_02160694[];
extern Q data_022c5484;
void func_0212f3d8(Q, P *);
void func_0212fdc0(s32 i) {
    P p;
    P *s = &data_02160694[i];
    p.a  = s->a;
    p.b  = s->b;
    func_0212f3d8(data_022c5484, &p);
}
