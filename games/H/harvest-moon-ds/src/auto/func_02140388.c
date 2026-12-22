#include "m2c.h"
extern struct {
    s32 a, b, c, d;
} data_022c6ed4;
s32 func_02141124(void);
void func_02141138(s32);
s32 func_02140388(s32 v) {
    s32 e           = func_02141124();
    s32 old         = data_022c6ed4.d;
    data_022c6ed4.d = v;
    func_02141138(e);
    return old;
}
