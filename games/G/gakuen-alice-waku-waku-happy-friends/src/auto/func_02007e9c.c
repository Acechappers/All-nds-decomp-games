/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_01ff84a4(void);
void func_0200548c(M2C_UNK);
M2C_UNK func_02005540(M2C_UNK);
M2C_UNK func_020056c0(void);
void func_02007f1c(M2C_UNK);
void func_020081b8(void);
void func_02008300(M2C_UNK);
void func_0200e140(M2C_UNK);

void func_02007e9c(s32 arg0) {
    if (*(u16 *) 0x027FFC40 == 2) {
        func_020081b8();
    }
    func_0200e140((s32) (u16) func_020056c0());
    func_02008300(0);
    func_02008300(1);
    func_02008300(2);
    func_02008300(3);
    func_02005540(0x40000);
    func_0200548c(-1);
    *(s32 *) 0x027FFC20 = arg0;
    func_02007f1c(0x10);
    func_01ff84a4();
}
