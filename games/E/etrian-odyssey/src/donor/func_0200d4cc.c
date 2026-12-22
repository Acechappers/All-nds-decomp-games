/* compiler: 1.2/sp2p3  */
/* func_0200e7e8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200e7e8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef void (*CB)(u32);
extern void func_02000b60(s32);
extern void func_02006c74(void);
extern void func_0200cee0(void);
extern u32 func_02006988(void);
extern void func_0200699c(u32);
extern void func_02004f20(void *);
extern void func_02004ea0(void *);
extern void func_02004e6c(void *);
extern void func_0200d1a4(s32);
extern void func_0200e0fc(void *, s32, s32);
extern u8 data_020e74c0[];
extern u8 data_020e53b8[];
s32 func_0200d4cc(s32 type) {
    u8 *c = data_020e74c0;
    u32 irq;
    CB cb;
    u32 arg;
    func_02000b60(0x2000b8c);
    if (type == 0) {
        func_02006c74();
    }
    func_0200cee0();
    irq = func_02006988();
    while (*(u32 *) (c + 0x114) & 4) {
        func_02004f20(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    func_0200699c(irq);
    func_0200d1a4(type);
    *(u32 *) (data_020e74c0 + 0x104) = *(u32 *) (data_020e53b8 + 4);
    func_0200e0fc(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    func_0200e0fc(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = func_02006988();
    *(u32 *) (c + 0x114) &= ~0x4c;
    func_02004ea0(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        func_02004e6c(c + 0x44);
    }
    func_0200699c(irq);
    if (cb != ((void *) 0)) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
