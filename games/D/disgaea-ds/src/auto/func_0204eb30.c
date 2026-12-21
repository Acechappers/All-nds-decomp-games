/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"
typedef void (*CB)(u32);
void func_02000b9c(s32);
void func_0205770c(void);
void func_0204e594(void);
u32 func_0205750c(void);
void func_02057520(u32);
void func_0205584c(void *);
void func_0205589c(void *);
void func_02055904(void *);
void func_0204e670(s32);
void func_0204f1cc(void *, s32, s32);
extern u8 data_020e7000[];
extern u8 data_020e805c[];

s32 func_0204eb30(s32 type) {
    u8 *c = data_020e7000;
    u32 irq;
    CB cb;
    u32 arg;
    func_02000b9c(0x2000bc4);
    if (type == 0) {
        func_0205770c();
    }
    func_0204e594();
    irq = func_0205750c();
    while (*(u32 *) (c + 0x114) & 4) {
        func_0205584c(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    func_02057520(irq);
    func_0204e670(type);
    *(u32 *) (data_020e7000 + 0x104) = *(u32 *) (data_020e805c + 4);
    func_0204f1cc(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    func_0204f1cc(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = func_0205750c();
    *(u32 *) (c + 0x114) &= ~0x4c;
    func_0205589c(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        func_02055904(c + 0x44);
    }
    func_02057520(irq);
    if (cb != NULL) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
