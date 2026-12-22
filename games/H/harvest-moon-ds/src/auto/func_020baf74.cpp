#include "m2c.h"
typedef struct {
    u8 t8 : 3;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 r : 3;
} C8;
typedef struct {
    u32 type : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad0 : 3;
    u32 kind : 5;
    u32 pad1 : 10;
    u32 st : 3;
    u32 pad2 : 6;
} Cell;
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct G {
    u8 *a;
    u8 *b;
};
extern "C" {
extern void func_020befcc(s32, s32, s32);
extern u8 *func_020bf270(s32, s32, s32);
extern s32 func_020bf2fc(s32);
extern void func_020c57c4(s32);
extern void func_020c58e4(s32, s32);
extern void func_020fa4cc(u8 *, s32, s32, s32);
extern u32 data_02192db8;
extern G data_021c8c68;
s32 func_020baf74(s32 a, s32 x, s32 y, s32 quiet) {
    s32 t  = func_020bf2fc(a);
    u32 *c = (u32 *) func_020bf270(t, x, y);
    if (c == 0 || ((C8 *) c)->b3 == 0 || ((C8 *) c)->b4 != 0) {
        return 0;
    }
    if (t < 6) {
        void *vt = &data_02192db8;
        if (((T *) &vt)->v2() / 1080000 % 4 == 3) {
            return 0;
        }
    }
    s32 ok = 1;
    if (((C8 *) c)->t8 == 1) {
        if (((Cell *) c)->kind == 0x14 && ((Cell *) c)->st != 0) {
            ok = 0;
        }
    }
    ((C8 *) c)->b4 = 1;
    if (ok) {
        if (data_021c8c68.a != 0 && *(s32 *) (data_021c8c68.a + 4) == a) {
            func_020fa4cc(data_021c8c68.a, x, y, 0x402);
        }
        if (data_021c8c68.b != 0 && *(s32 *) (data_021c8c68.b + 4) == a) {
            func_020fa4cc(data_021c8c68.b, x, y, 0x402);
        }
    }
    func_020c58e4(3, 1);
    if (quiet) {
        return 1;
    }
    func_020c57c4(0x76B);
    func_020befcc(a, x, y);
    return 1;
}
}
