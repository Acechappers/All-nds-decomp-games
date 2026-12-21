#include "m2c.h"
s32 _Z20DisableIRQInterruptsv(void);
void _Z20SetIRQInterruptStatei(s32);
u16 func_02005728(void *);
s32 func_02005670(u32);
void WaitByLoop(s32);

void func_0200e4c4(u32 a, u32 *b) {
    while (1) {
        b[1] = _Z20DisableIRQInterruptsv();
        b[0] = func_02005728((void *) 0x27fffe8) & 0x40;
        if (b[0] != 0) {
            return;
        }
        if (func_02005670(a) == 0) {
            return;
        }
        _Z20SetIRQInterruptStatei(b[1]);
        WaitByLoop(1);
    }
}
