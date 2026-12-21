/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef void (*CB)(u32);
void func_02000b54(s32);
void func_02044df8(void);
void func_0204ab3c(void);
u32 func_02044b4c(void);
void func_02044b60(u32);
void func_0204338c(void *);
void func_0204330c(void *);
void func_020432d8(void *);
void func_0204ae00(s32);
void func_0204be1c(void *, s32, s32);
extern u8 data_020e6660[];
extern u8 data_020e4564[];

s32 func_0204b10c(s32 type) {
    u8 *c = data_020e6660;
    u32 irq;
    CB cb;
    u32 arg;
    func_02000b54(0x2000b80);
    if (type == 0) {
        func_02044df8();
    }
    func_0204ab3c();
    irq = func_02044b4c();
    while (*(u32 *) (c + 0x114) & 4) {
        func_0204338c(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    func_02044b60(irq);
    func_0204ae00(type);
    *(u32 *) (data_020e6660 + 0x104) = *(u32 *) (data_020e4564 + 4);
    func_0204be1c(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    func_0204be1c(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = func_02044b4c();
    *(u32 *) (c + 0x114) &= ~0x4c;
    func_0204330c(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        func_020432d8(c + 0x44);
    }
    func_02044b60(irq);
    if (cb != NULL) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
