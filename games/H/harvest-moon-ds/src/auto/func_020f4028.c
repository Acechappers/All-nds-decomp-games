#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} R;
typedef struct {
    u8 pad[0xA];
    u8 flag;
    u8 pad2;
    s32 v;
} S;
typedef struct {
    u8 pad[0xA];
    s8 flag;
    u8 pad2;
    s32 v;
} S2;
typedef struct {
    u8 pad[4];
    s8 v;
} T;
extern T *func_020f3610(S *);
extern void func_020f3cc4(void *, s32, s32);
void func_020f4028(S *s, R *r, s32 a, s32 b) {
    s32 v;
    if (*(volatile u8 *) ((u8 *) s + 10) == 0) {
        if (s->flag != 0) {
            v = s->v;
        } else {
            v = func_020f3610(s)->v;
        }
        if (r->b != v) {
            return;
        }
        func_020f3cc4((u8 *) s + 0x40, a, b);
        return;
    }
    func_020f3cc4((u8 *) s + 0x40, a, b);
}
