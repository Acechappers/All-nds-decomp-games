/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef void (*CB)(u32);
void func_02000b60(s32);
void func_020081b8(void);
void func_0200e1fc(void);
u32 func_02007e20(void);
void func_02007e34(u32);
void func_020066e4(void *);
void func_02006664(void *);
void func_02006630(void *);
void func_0200e4c0(s32);
void func_0200f42c(void *, s32, s32);
extern u8 data_02152e60[];
extern u8 data_02150d9c[];

s32 func_0200e7e8(s32 type) {
    u8 *c = data_02152e60;
    u32 irq;
    CB cb;
    u32 arg;
    func_02000b60(0x2000b8c);
    if (type == 0) {
        func_020081b8();
    }
    func_0200e1fc();
    irq = func_02007e20();
    while (*(u32 *) (c + 0x114) & 4) {
        func_020066e4(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    func_02007e34(irq);
    func_0200e4c0(type);
    *(u32 *) (data_02152e60 + 0x104) = *(u32 *) (data_02150d9c + 4);
    func_0200f42c(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    func_0200f42c(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = func_02007e20();
    *(u32 *) (c + 0x114) &= ~0x4c;
    func_02006664(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        func_02006630(c + 0x44);
    }
    func_02007e34(irq);
    if (cb != NULL) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
