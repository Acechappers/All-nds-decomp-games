#include "m2c.h"
s32 func_02141124(void);
s32 func_0213fb2c(u32);
s32 func_0213fa74(s32);
void func_02141138(s32);
void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_02147c88(s32 id, O *o) {
    for (;;) {
        o->b = func_02141124();
        if ((o->a = func_0213fb2c(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_0213fa74(id) == 0) {
            return;
        }
        func_02141138(o->b);
        WaitByLoop(1);
    }
}
