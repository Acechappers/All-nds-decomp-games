#include "m2c.h"
s32 _Z20DisableIRQInterruptsv(void);
void _Z20SetIRQInterruptStatei(s32);
u16 func_02087c84(void *);
s32 _Z21InternalReleaseGBABust(u32);
void WaitByLoop(s32);

void func_0208d6e0(u32 a, u32 *b) {
    while (1) {
        b[1] = _Z20DisableIRQInterruptsv();
        b[0] = func_02087c84((void *) 0x2ffffe8) & 0x40;
        if (b[0] != 0) {
            return;
        }
        if (_Z21InternalReleaseGBABust(a) == 0) {
            return;
        }
        _Z20SetIRQInterruptStatei(b[1]);
        WaitByLoop(1);
    }
}
