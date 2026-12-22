#include "m2c.h"
struct T {
    const void *p;
    s32 n;
    T(const void *s) {
        s32 *q = (s32 *) this;
        q[0]   = 0;
        q[1]   = 0;
        p      = s;
    }
};
extern "C" {
extern u8 *data_021c8c5c;
extern u8 data_0217fdc4[], data_0217fdf4[], data_0217fe28[], data_0217fe5c[], data_0217fe88[];
void func_020210c8(s8 *, const T &, s32);
void func_0201cf14(s8 *self) {
    u8 mode = data_021c8c5c[0x8E5C];
    if (mode == 2) {
        func_020210c8(self + 0x23B4, T(data_0217fdc4), 0);
    } else if (mode == 3) {
        func_020210c8(self + 0x23B4, T(data_0217fdf4), 0);
    } else if (mode == 4) {
        func_020210c8(self + 0x23B4, T(data_0217fe28), 0);
    } else if (mode == 5) {
        func_020210c8(self + 0x23B4, T(data_0217fe5c), 0);
    } else if (mode == 1) {
        func_020210c8(self + 0x23B4, T(data_0217fe88), 0);
    }
}
}
