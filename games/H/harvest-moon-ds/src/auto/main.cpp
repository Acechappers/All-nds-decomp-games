#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void del();
};
extern "C" {
void *func_0200129c(void *);
void func_02001348(void *);
void func_02001360(void *);
void func_02001378(void *);
void func_02001448(s32);
void *func_020ac6d0(void *);
void func_020c62a8(void);
void func_020c64e0(void);
void func_020c7680(s32);
void func_020c76b4(void);
void func_020c8344(void);
void func_020c8374(void);
void func_020c83b0(void);
void func_020c8aa4(void);
void func_020c8adc(void);
void *func_020c8b1c(u32);
void func_020c8b4c(void);
void func_020c8f50(void);
void func_020c8fe0(void);
void func_020c9074(void);
void func_020c9170(void);
void func_020c9f4c(s32);
void func_020c9f5c(void);
void func_020ca00c(void);
void func_020ca040(void);
void func_020ca04c(void *);
void func_020ca09c(void);
void func_020ca0c8(s32);
void func_020ca238(void);
void func_020ca254(void);
void func_0212ebc8(void);
void func_0212f788(void);
void func_0213d7c0(void);
void func_0213d934(s32);
void func_0213d968(void);
void func_0213d9a4(void);
void func_0213f580(s32, void *);
void func_0213f750(s32);
void func_021409dc(void);
void func_02141198(void);
void func_02141280(void);
void func_02145a5c(s32, s32, s32);
void func_02145ea8(void);
void func_02145f8c(s32 *);
s32 func_02147894(void);
void func_021478a4(void);
extern u8 data_0217c3d8[];
extern Obj *data_021c8c64;
extern Obj *data_021c8ccc;
void func_02001120(void);
void main(void) {
    s32 t[3];
    void *a;
    void *b;
    func_021409dc();
    func_02145ea8();
    func_020c8aa4();
    func_020c8344();
    func_0213d7c0();
    func_0213d968();
    *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & ~0x20E) | 0x202;
    func_0213f580(1, (void *) &func_02001120);
    func_0213f750(1);
    {
        u16 old                      = *(volatile u16 *) 0x04000208;
        *(volatile u16 *) 0x04000208 = 1;
    }
    func_0213d934(1);
    func_02141198();
    func_020c7680(3);
    func_0212ebc8();
    func_020c62a8();
    func_020c8b4c();
    func_0212f788();
    func_020ca00c();
    func_020ca04c(data_0217c3d8);
    func_020ca09c();
    func_020ca0c8(0x7F);
    func_020ca238();
    func_020ca254();
    a = func_020c8b1c(0x8E60);
    if (a != 0) {
        a = func_020ac6d0(a);
    }
    b = func_020c8b1c(0xC);
    if (b != 0) {
        b = func_0200129c(b);
    }
    func_02145f8c(t);
    func_020c9f4c(t[2] * (t[0] * t[1]));
    func_0213d9a4();
    func_02001448(1);
    func_020c8374();
    while (func_02147894() == 0) {
        if ((*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) {
            func_02145a5c(0xC, 0, 0);
        }
        func_020c83b0();
        func_02001348(b);
        func_020ca040();
        func_020c64e0();
        func_02141198();
        func_020c8f50();
        func_020c8fe0();
        func_020c9074();
        func_020c9170();
        func_02001360(b);
        func_02001378(b);
        func_020c9f5c();
    }
    if (data_021c8c64 != 0) {
        data_021c8c64->del();
    }
    if (b != 0) {
        ((Obj *) b)->del();
    }
    if (a != 0) {
        ((Obj *) a)->del();
    }
    if (data_021c8ccc != 0) {
        data_021c8ccc->del();
    }
    func_020c76b4();
    func_020c8adc();
    func_021478a4();
    func_02141280();
}
}
