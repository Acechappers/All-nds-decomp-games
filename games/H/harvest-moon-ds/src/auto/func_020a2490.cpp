#include "m2c.h"
extern "C" {
struct W {
    u32 unk_0 : 16;
    u32 a : 3;
    u32 unk_19 : 3;
    u32 b : 3;
    u32 unk_25 : 7;
};
struct F0 {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
};
struct F14 {
    u8 lo : 3;
    u8 hi : 5;
};
struct F15 {
    u8 lo : 2;
    u8 mid : 5;
};
struct F16 {
    u16 lo : 5;
    u16 mid : 6;
};
struct F12 {
    u16 unk_0 : 12;
    u16 v : 1;
};
struct U31 {
    u32 v : 31;
};
struct A50 {
    u32 unk_0 : 4;
    u32 b4 : 2;
    u32 unk_6 : 2;
    u32 b8 : 2;
    u32 unk_10 : 2;
    u32 b12 : 2;
    u32 b14 : 2;
    u32 b16 : 2;
    u32 unk_18 : 4;
    u32 b22 : 2;
    u32 unk_24 : 6;
    u32 b30 : 2;
};
struct A24 {
    u32 unk_0 : 10;
    u32 b10 : 2;
    u32 b12 : 2;
    u32 b14 : 2;
    u32 b16 : 2;
    u32 b18 : 2;
};
struct A4C {
    u32 unk_0 : 10;
    u32 b10 : 2;
    u32 unk_12 : 10;
    u32 b22 : 2;
    u32 unk_24 : 2;
    u32 b26 : 2;
};
struct R {
    s32 f0;
    s32 f4;
};
struct G {
    u8 unk_0[0x8E54];
    R r;
};
extern s8 *data_021c8c5c;
s32 func_020a2fb4(void *, s32 *);
u8 *func_020c8b1c(s32);
s32 func_02147d58(s32, u8 *, s32);
void func_02140988(u8 *, s32);
s32 func_020c4964(s32, s32, s32, s32, s32);
void func_020c40dc(s32, u8 *);
void func_0211f678(s32);
void func_0211f640(s32);
void func_020c8b34(u8 *);
static inline R *gr() {
    return (R *) (data_021c8c5c + 0x8E54);
}
static inline u32 days(u8 *p) {
    u32 d = ((F14 *) (p + 0x14))->hi * 7 + ((F14 *) (p + 0x14))->lo;
    return d ? d - 1 : 0;
}
}
struct H {
    static s32 all(u8 *p) {
        for (s32 i = 0; i < 0x80; i++) {
            if (((F12 *) (p + 0x222A + i * 0x14))->v == 0) {
                return 0;
            }
        }
        return 1;
    }
};
extern "C" {
void func_020a2490(void *self) {
    s32 h = 0;
    if (func_020a2fb4(self, &h) == 0) {
        return;
    }
    u8 *p = func_020c8b1c(0x3B0C);
    if (func_02147d58(h, p, 0x3B0C) != 0) {
        func_02140988(p, 0x3B0C);
        u8 *r5;
        u8 *r6;
        R *r7;
        r7     = gr();
        r5     = p + 0x1CD8;
        r6     = p + 0x2148;
        r7->f0 = func_020c4964(days(p), ((F15 *) (p + 0x15))->lo, ((F15 *) (p + 0x15))->mid, ((F16 *) (p + 0x16))->lo,
                               ((F16 *) (p + 0x16))->mid);
        func_020c40dc(0x23, p + 0x1BDC);
        func_020c40dc(0x24, r5 + 0x18);
        func_020c40dc(0x25, p + 0x21F4);
        A50 *A  = (A50 *) (r6 + 0x50);
        A24 *B2 = (A24 *) (r6 + 0x24);
        A4C *C4 = (A4C *) (r6 + 0x4C);
        if (((W *) (r5 + 0x168))->b >= 5) {
            func_0211f678(0);
        }
        if (((W *) (r5 + 0x1F8))->b >= 5) {
            func_0211f678(1);
        }
        if (((W *) (r5 + 0x278))->b >= 5) {
            func_0211f678(2);
        }
        if (((W *) (r5 + 0x224))->b >= 5) {
            func_0211f678(3);
        }
        if (((W *) (r5 + 0xAC))->b >= 5) {
            func_0211f678(4);
        }
        if (((W *) (r5 + 0x168))->a >= 6) {
            func_0211f678(5);
            r7->f4 = 0x119;
        }
        if (((W *) (r5 + 0x1F8))->a >= 6) {
            func_0211f678(6);
            r7->f4 = 0x117;
        }
        if (((W *) (r5 + 0x278))->a >= 6) {
            func_0211f678(7);
            r7->f4 = 0x116;
        }
        if (((W *) (r5 + 0x224))->a >= 6) {
            func_0211f678(8);
            r7->f4 = 0x118;
        }
        if (((W *) (r5 + 0xAC))->a >= 6) {
            func_0211f678(9);
            r7->f4 = 0x115;
        }
        if (A->b22 != 0) {
            func_0211f678(0xA);
            r7->f4 = 0x11A;
        }
        if (B2->b18 != 0) {
            func_0211f678(0x13);
        }
        if (B2->b16 != 0) {
            func_0211f678(0x14);
        }
        if (B2->b12 != 0) {
            func_0211f678(0x15);
        }
        if (B2->b14 != 0) {
            func_0211f678(0x16);
        }
        if (B2->b10 != 0) {
            func_0211f678(0x17);
        }
        if (A->b30 != 0) {
            func_0211f678(0x18);
        }
        if (days(p) >= 0xC8) {
            func_0211f678(0x21);
        }
        if (H::all(p) != 0) {
            func_0211f678(0x22);
        }
        if (((F0 *) p)->a && ((F0 *) p)->b && ((F0 *) p)->c) {
            func_0211f678(0x23);
        }
        if (A->b12 != 0) {
            func_0211f678(0x24);
        }
        if (A->b14 != 0) {
            func_0211f678(0x25);
        }
        if (A->b16 != 0) {
            func_0211f678(0x26);
        }
        if (C4->b26 != 0) {
            func_0211f678(0x27);
        }
        if (A->b8 != 0) {
            func_0211f678(0x28);
        }
        if (C4->b10 != 0) {
            func_0211f678(0x29);
        }
        if (C4->b22 != 0) {
            func_0211f678(0x2A);
        }
        if (A->b4 != 0) {
            func_0211f678(0x2B);
        }
        if (*(u32 *) (p + 0x1AAC) >= 100000000) {
            func_0211f678(0x2C);
        }
        if (((U31 *) (p + 0x68))->v >= 10000) {
            func_0211f640(0x68);
        }
        if (((U31 *) (p + 0x7C))->v >= 10000) {
            func_0211f640(0x69);
        }
        if (((U31 *) (p + 0x90))->v >= 10000) {
            func_0211f640(0x6A);
        }
    }
    func_020c8b34(p);
}
}
