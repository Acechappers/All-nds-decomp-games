#include "m2c.h"
s32 func_020ba140(void);
s32 func_020ba12c(void);
s32 func_020ba17c(void);
s32 func_020ba168(void);
void func_0212a030(u16 *, s32, s32);
void func_02129bf0(void) {
    u16 *p = (u16 *) 0x06003542;
    func_0212a030(p + 4, func_020ba140(), 3);
    func_0212a030(p + 8, func_020ba12c(), 3);
    func_0212a030(p + 0x24, func_020ba17c(), 3);
    func_0212a030(p + 0x28, func_020ba168(), 3);
}
