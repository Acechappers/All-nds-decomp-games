/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct C {
    s32 pad[2];
    s32 a;
    void (*fn)(void *, s32, s32, s32);
    s32 b, c;
    s32 pad2[2];
    s32 data;
} C;
typedef struct {
    s32 x0;
    s8 list[8];
    u16 count;
} S;
void *func_02138654(void *, void *);
void func_02138680(void *, void *);
void func_021389c4(s32, s32);
void func_02138a20(s32, u16);
void func_0213a8d4(void);
void func_0213a8f8(S *);
void func_0213ab4c(S *, s32);
void func_0213a998(S *s, s32 mark) {
    void *sec; // P
    C *cb; // P
    s32 called; // P
    cb     = 0;
    called = 0;
    if (mark == 0) {
        func_0213ab4c(s, mark);
        return;
    }
    while (mark < s->count) {
        sec = func_02138654(s->list, 0);
        for (cb = (C *) func_02138654(sec, cb); cb != 0; cb = (C *) func_02138654(sec, cb)) {
            if (cb->fn) {
                cb->fn((s8 *) cb + 0x20, cb->a, cb->b, cb->c);
                called = 1;
            }
        }
        func_02138680(s->list, sec);
    }
    func_021389c4(s->x0, mark);
    if (called) {
        func_0213a8d4();
    }
    func_02138a20(s->x0, s->count);
    func_0213a8f8(s);
}
