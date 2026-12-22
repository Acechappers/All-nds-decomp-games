/* compiler: 1.2/sp2p3  */
/* func_0200e7e8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200e7e8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef void (*CB)(u32);
extern void func_02000b60(s32);
extern void func_02007e70(void);
extern void func_0200e1f0(void);
extern u32 func_02007c50(void);
extern void func_02007c64(u32);
extern void func_0200604c(void *);
extern void func_02005fcc(void *);
extern void func_02005f98(void *);
extern void func_0200e4b4(s32);
extern void func_0200f40c(void *, s32, s32);
extern u8 data_02037440[];
extern u8 data_0203535c[];
s32 func_0200e7dc(s32 type) {
    u8 *c = data_02037440;
    u32 irq;
    CB cb;
    u32 arg;
    func_02000b60(0x2000b8c);
    if (type == 0) {
        func_02007e70();
    }
    func_0200e1f0();
    irq = func_02007c50();
    while (*(u32 *) (c + 0x114) & 4) {
        func_0200604c(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    func_02007c64(irq);
    func_0200e4b4(type);
    *(u32 *) (data_02037440 + 0x104) = *(u32 *) (data_0203535c + 4);
    func_0200f40c(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    func_0200f40c(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = func_02007c50();
    *(u32 *) (c + 0x114) &= ~0x4c;
    func_02005fcc(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        func_02005f98(c + 0x44);
    }
    func_02007c64(irq);
    if (cb != ((void *) 0)) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
