/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    s32 a, b;
} P;
typedef struct {
    s8 pad[0x30];
    s32 x30;
    s8 f34[0x44];
    P p;
    s32 x80, x84, x88;
} S;
s32 func_0214463c(P *, s32);
void func_02144454(s8 *);
s32 func_021446c4(s8 *, P);
s32 func_0213a630(S *, s32, s32);
extern S *data_022c5ee4;
void func_0213a84c(S *s, s32 a, s32 b, s32 c) {
    s->x88 = 0;
    s->x80 = 0;
    s->x84 = 0;
    if (func_0214463c(&s->p, a) == 0) {
        return;
    }
    func_02144454(s->f34);
    if (func_021446c4(s->f34, s->p) == 0) {
        return;
    }
    s->x30 = 1;
    if (func_0213a630(s, b, c) != 0) {
        data_022c5ee4 = s;
    }
}
