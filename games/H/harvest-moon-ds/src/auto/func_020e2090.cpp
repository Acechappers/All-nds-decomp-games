#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void run(void *);
};
struct A {
    u8 p[0xa];
    u8 f;
    u8 p2;
    s32 id;
};
struct K {
    s16 n;
    s8 id;
    u8 p[0x12];
    s8 h;
    u8 p2[7];
    s8 g;
};
extern "C" {
extern s8 data_02192db8[];
A *func_02121370(void *, s32);
s8 *func_020f3610(A *);
s32 func_020c4c9c(s32);
void func_020e3f68(void *);
void func_020e4104(void *, void *);
}
extern "C" {
static inline s32 off(s32 x) {
    return x == 0;
}
void func_020e2090(void **self, void *p) {
    void *volatile clk = data_02192db8;
    A *a               = func_02121370(p, 0);
    if (off(func_020c4c9c(a->f ? a->id : func_020f3610(a)[4]))) {
        K *k = *(K **) ((u8 *) self + 0x150);
        if (k->n != 0) {
            k->n--;
        }
    }
    K *k = *(K **) ((u8 *) self + 0x150);
    if (k->id != -1 && k->g == 1) {
        s16 s = k->id * 12;
        u16 i = 0;
        if (k->h < 0x28) {
            for (; i < 0x54; i++) {
                if (i == s) {
                    i += 0xB;
                    if (i >= 0x54) {
                        break;
                    }
                } else {
                    ((V *) self[i])->run(p);
                }
            }
        } else {
            for (; i < 0x54; i++) {
                if (i == s) {
                    i += 0xB;
                    if (i >= 0x54) {
                        break;
                    }
                } else {
                    func_020e3f68(self[i]);
                }
            }
        }
        u16 j = 0xC;
        do {
            func_020e4104(self[s], p);
            s++;
            j--;
        } while (j != 0);
    } else {
        u16 i = 0;
        if (k->h < 0x28) {
            for (; i < 0x54; i++) {
                ((V *) self[i])->run(p);
            }
        } else {
            for (; i < 0x54; i++) {
                func_020e3f68(self[i]);
            }
        }
    }
}
}
