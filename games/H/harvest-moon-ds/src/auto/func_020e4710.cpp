#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
typedef struct {
    u8 p[0xA];
    u8 st;
    u8 pad;
} E;
typedef struct {
    s32 x0;
    s32 id;
    u8 pad[0x15];
    s8 b1d;
    u8 p1e[0x19];
    u8 b37;
} S;
extern "C" {
extern u8 *data_021c8c5c;
extern char data_02192db8[];
extern void func_020f3b20(S *, s32, s32);
extern void func_020f3a94(S *, s32);
extern void func_02004b0c(void *, s32);
s32 func_020e4710(S *s) {
    E *e = &((E *) (data_021c8c5c + 0x5A54))[s->id - 0x53];
    if (e->st == 5) {
        void *o = data_02192db8;
        if ((((V *) &o)->v2() / 1500) % 24 == 0x15) {
            e->st = 6;
            return 1;
        }
    } else if (e->st == 6) {
        func_020f3b20(s, 3, 2);
        e->st = 7;
        return 1;
    } else if (e->st == 7) {
        if (s->b37 == 0) {
            s->b1d = 0;
            func_020f3a94(s, 4);
            e->st = 8;
        }
        return 1;
    } else if (e->st == 8) {
        if (s->b37 == 0) {
            e->st = 0xA;
            func_02004b0c((u8 *) s + 0x10, 0);
        }
        return 1;
    }
    return 0;
}
}
