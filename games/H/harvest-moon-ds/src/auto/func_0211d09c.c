#include "m2c.h"
extern s32 func_020c2e90(s16 *);
extern void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
typedef struct {
    u8 pad[8];
    u8 body[0x35C];
    s32 f364;
} Inner;
typedef struct {
    u8 pad[0x1E0];
    Inner *in;
} Obj;
s32 func_0211d09c(Obj *o) {
    struct {
        s16 v;
        u8 a;
        u8 b;
    } t;
    s32 i;
    if (o->in->f364 != 0) {
        return 0;
    }
    t.a = 0;
    t.b = 1;
    for (i = 0x22; i <= 0x2A; i++) {
        t.v = i;
        if (func_020c2e90(&t.v) == 0) {
            return 0;
        }
    }
    func_0212fe94((u8 *) o->in + 8, 0x369, 0, 0, 0, 0, 0, 0, 0);
    return 1;
}
