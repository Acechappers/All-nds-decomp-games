#include "m2c.h"
typedef void (*F)(s32);
typedef struct {
    s8 pad[0xB4];
    F cb;
} O;
extern O **data_022c6ed0;
void func_02141124(void);
void func_021400b0(void);
void func_02140078(s32 a) {
    O *o = *data_022c6ed0;
    F f  = o->cb;
    if (f) {
        o->cb = 0;
        f(a);
        func_02141124();
    }
    func_021400b0();
}
