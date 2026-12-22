#include "m2c.h"
typedef struct {
    s32 a, b, c;
} R;
R *func_0212d450(s32, s32, s32);
void func_0212d65c(s32, R *, s32);
s32 func_020b9fc0(void);
s32 func_020ab7a0(void);
s32 func_0212d568(s32 a0, s32 id, s32 a2) {
    R *r;
    if (id < 0x37) {
        switch (id) {
            case 1:
                id += func_020b9fc0() << 8;
                break;
            case 11:
                id += func_020ab7a0() << 8;
                break;
            case 12:
                id += func_020ab7a0() << 8;
                break;
        }
    } else if (id >= 0x53 && id < 0xA7) {
        id = (id - 0x53) % 12 == 0 ? 0x53 : 0x54;
    }
    r = func_0212d450(a0, 1, id);
    func_0212d65c(a0, r, a2);
    return r->c;
}
