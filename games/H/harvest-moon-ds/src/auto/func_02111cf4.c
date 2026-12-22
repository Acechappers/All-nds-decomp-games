#include "m2c.h"
typedef struct {
    u8 p0;
    u8 a;
    u8 b;
} In;
typedef struct {
    u8 pad[0x1dc];
    In *in;
    u8 pad2[0x644 - 0x1e0];
    u8 c644;
    u8 p645;
    u8 c646;
    u8 p647[9];
    s32 c650;
} O;
extern void func_0212f9a8(void);
void func_02111cf4(O *o) {
    In *in = o->in;
    u8 a   = in->a;
    if (a == 0) {
        if (o->c644 != 0) {
            o->c650 = 0x3F;
            func_0212f9a8();
            o->c646 = 4;
        }
    } else {
        u8 b  = in->b;
        s32 t = b / 20;
        if (t >= a) {
            if (o->c644 > t) {
                o->c650 = 0x40;
                func_0212f9a8();
                o->c646 = 4;
            }
        } else {
            t = b / 5;
            if (t >= a) {
                if (o->c644 > t) {
                    o->c650 = 0x41;
                    func_0212f9a8();
                    o->c646 = 4;
                }
            } else {
                t = (u32) b >> 1;
                if (t >= a) {
                    if (o->c644 > t) {
                        o->c650 = 0x42;
                        func_0212f9a8();
                        o->c646 = 4;
                    }
                }
            }
        }
    }
    o->c644 = o->in->a;
}
