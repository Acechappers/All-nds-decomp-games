#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual s32 v17();
    virtual void d18();
    virtual s32 v19(s32);
};
struct Holder {
    s32 x;
    u8 ob[8];
};
struct T {
    s8 *s[5];
};
struct E {
    s32 x;
    s8 m[0x18];
};
extern "C" {
extern s8 data_0218d3ac[];
extern s8 data_0218d3b0[];
extern s8 data_0218d3b4[];
extern T data_021555c8;
extern T data_021555dc;
extern T data_021555f0;
extern T data_02155604;
extern T data_02155618;
extern s8 *data_021c8c5c;
void func_020a88b8(Holder *, s32);
s32 func_020a8a28(Holder *);
void func_020a89c4(Holder *);
void func_0206a348(s8 *, u8, u16, Holder *);
void func_0202c20c(s8 *, s8 *, s32, s32, s8 *, s32);
void func_0202bfbc(s8 *, s8 *, s32, s32, s8 *, s8 *);
s8 *func_020c4394(u16);
void func_02017a98(s8 *, s32);
void func_0202d584(s8 *, s32);
void func_0206a5c0(s8 *a) {
    u16 n = 0;
    u16 y = 0;
    for (u16 id = 0x37; id < 0x53; id++) {
        Holder h;
        func_020a88b8(&h, id);
        if (*(s32 *) (a + 0x35A0) != func_020a8a28(&h)) {
            func_020a89c4(&h);
            continue;
        }
        func_0206a348(a, n, y, &h);
        func_0202c20c(a + 0x3B7C, a + 0x35A4, 7, y + 1, data_0218d3ac, ((V *) h.ob)->v19(0));
        func_0202c20c(a + 0x3B7C, a + 0x35A4, 0xD, y + 1, data_0218d3ac, ((V *) h.ob)->v19(1));
        func_0202c20c(a + 0x3B7C, a + 0x35A4, 0x13, y + 1, data_0218d3ac, ((V *) h.ob)->v19(2));
        func_0202bfbc(a + 0x3B7C, a + 0x35A4, 7, y + 2, data_0218d3b0, func_020c4394(id));
        T t1      = data_021555c8;
        T t2      = data_021555dc;
        T t3      = data_021555f0;
        T t4      = data_02155604;
        T t5      = data_02155618;
        u8 season = *(u8 *) (data_021c8c5c + 0x8E5C);
        if (season == 2) {
            func_0202bfbc(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218d3b0, t1.s[((V *) h.ob)->v4()]);
        } else if (season == 3) {
            func_0202bfbc(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218d3b0, t2.s[((V *) h.ob)->v4()]);
        } else if (season == 4) {
            func_0202bfbc(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218d3b0, t3.s[((V *) h.ob)->v4()]);
        } else if (season == 5) {
            func_0202bfbc(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218d3b0, t4.s[((V *) h.ob)->v4()]);
        } else if (season == 1) {
            func_0202bfbc(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218d3b0, t5.s[((V *) h.ob)->v4()]);
        }
        if (((V *) h.ob)->v17()) {
            func_02017a98(((E *) (a + 0x320C))[n].m, 1);
        } else {
            func_02017a98(((E *) (a + 0x320C))[n].m, 0);
        }
        func_0202c20c(a + 0x3B7C, a + 0x35A4, 7, y + 4, data_0218d3b4, ((V *) h.ob)->v9() * 10 / 1000);
        y += 6;
        n++;
        *(s32 *) (a + *(u8 *) (a + 0x3524) * 4 + 0x3528) = id;
        (*(u8 *) (a + 0x3524))++;
        func_020a89c4(&h);
    }
    func_0202d584(a + 0x35A4, (*(u8 *) (a + 0x3524) + 1) * 6 - 4);
}
}
