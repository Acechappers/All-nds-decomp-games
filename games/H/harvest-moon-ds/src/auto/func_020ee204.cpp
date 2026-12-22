#include "m2c.h"
struct F;
struct Slot {
    u8 p[0x18];
    u16 v;
    u8 q[6];
};
extern "C" {
extern u8 data_0217c70c[], data_02181068[];
extern void *data_021937a8[];
extern u8 *data_021c8c5c;
extern Slot data_022c1f70[];
extern s32 func_020ee580(s32);
extern void func_020c7724(F *);
extern void func_020c7734(F *, void *);
extern void func_020fab70(F *, s32);
extern void func_020c7850(F *, s32, s32 *);
extern void *func_020c8b28(s32);
extern void func_020fab44(F *, s32, s32, void *);
extern void func_02140988(void *, s32);
extern void func_0213f0dc(void);
extern void func_0213f17c(void *, s32, s32);
extern void func_0213f1ec(void);
extern void func_020c8b40(void *);
extern void func_020faac8(F *, s32, s32, s32);
extern void func_020ee51c(s32, s32);
extern void func_020ee4d0(s32);
extern void func_020c77ac(F *);
}
struct B {
    void *vt;
    u8 pad[0x48];
    B() {
        vt = data_0217c70c;
        func_020c7724((F *) this);
    }
    ~B() {
        vt = data_0217c70c;
        func_020c77ac((F *) this);
    }
};
struct F : B {
    F() {
        vt = data_02181068;
    }
};
extern "C" void func_020ee204(s32 slot, s32 id, s32 flag, s32 val) {
    s32 r = func_020ee580(id);
    F f;
    func_020c7734(&f, data_021937a8[data_021c8c5c[0x8E5C] - 1]);
    func_020fab70(&f, r + 2);
    s32 hdr[4];
    func_020c7850(&f, 0x10, hdr);
    s32 size = hdr[1] - hdr[0];
    u8 *buf  = (u8 *) func_020c8b28(size);
    func_020fab44(&f, hdr[0], size, buf);
    func_02140988(buf, size);
    func_0213f0dc();
    func_0213f17c(buf, (slot << 10) + 0x4100, 0x20);
    func_0213f17c(buf + 0x20, ((slot * 2 + 1) << 9) + 0x4100, 0x20);
    func_0213f1ec();
    func_020c8b40(buf);
    func_020faac8(&f, hdr[1], hdr[2] - hdr[1], slot * 0xE00 + 0x5600 + 0x6000000);
    s32 ofs = (slot << 9) + 0x3000;
    func_020faac8(&f, hdr[2], hdr[3] - hdr[2], ofs + 0x6000000);
    func_020ee51c(ofs + 0x6000000, slot);
    if (flag == 1) {
        func_020ee4d0(ofs + 0x6000000);
    }
    Slot *s = &data_022c1f70[slot];
    s->v    = val;
}
