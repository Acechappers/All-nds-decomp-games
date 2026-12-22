#include "m2c.h"
u32 func_0213f7b0(u32 mask) {
    u16 ime = (*(volatile u16 *) 0x04000208);
    u32 old;
    (*(volatile u16 *) 0x04000208) = 0;
    old                            = (*(volatile u32 *) 0x04000214);
    (*(volatile u32 *) 0x04000214) = mask;
    (void) (*(volatile u16 *) 0x04000208);
    (*(volatile u16 *) 0x04000208) = ime;
    return old;
}
