#include "m2c.h"
typedef struct {
    s16 id;
    s16 p;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} E8;
typedef struct {
    s32 x0;
    s32 x;
    s32 y;
    s32 z;
    u8 f;
    u8 unk_11[11];
} E1C;
extern s32 func_020b289c(E8 *);
extern void func_02017a98(s32 *, s32);
extern s32 func_02035c1c(s32, s32);
extern s32 func_02035c40(s32, s32);
extern void func_0212df10(s32, s32, s32, s32 *);
extern s32 func_02035bb8(s32);
extern s32 func_02035bf0(s32);
void func_02035a10(s8 *self, s32 i) {
    E8 *t = (E8 *) (self + 0x5B78) + i;
    E1C *e;
    if (t->id != -1 && t->a != 0) {
        e = (E1C *) (self + 0x5450) + i;
        if (func_020b289c(t) != 0) {
            func_02017a98(&e->x, 0);
        } else {
            s32 v = func_02035c1c(i, t->c == 0);
            func_0212df10(t->id, v, func_02035c40(i, t->c == 0), &e->x);
            e->x = (func_02035bb8(i) + 8) << 8;
            e->y = (func_02035bf0(i) + 8) << 8;
            e->f = 1;
            func_02017a98(&e->x, 1);
            t->c = t->c == 0;
        }
        t->a = 0;
    }
}
