#include "m2c.h"
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
    s32 x;
    bool empty() {
        return v2() == (u32) -1;
    }
};
struct H {
    s32 a[2];
};
extern "C" {
extern void func_020ab860(T *, s32);
extern s16 data_0214fff4[];
s32 func_02009d78(u32 *a, u32 *b, s32 *c) {
    u32 i;
    for (i = 0; i < 9; i++) {
        s16 id = data_0214fff4[i];
        H h;
        func_020ab860((T *) &h, id);
        if (!((T *) &h)->empty()) {
            *a = ((T *) &h)->v2() / 1080000 % 4;
            *b = ((T *) &h)->v2() / 36000 % 30 + 1;
            *c = id;
            return 1;
        }
    }
    return 0;
}
}
