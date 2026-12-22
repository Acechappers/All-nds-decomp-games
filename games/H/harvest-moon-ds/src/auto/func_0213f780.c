#include "m2c.h"
u32 func_0213f780(u32 mask) {
    u16 ime = (*(volatile u16 *) 0x04000208);
    u32 old;
    (*(volatile u16 *) 0x04000208) = 0;
    old                            = (*(volatile u32 *) 0x04000210);
    (*(volatile u32 *) 0x04000210) = old & ~mask;
    (void) (*(volatile u16 *) 0x04000208);
    (*(volatile u16 *) 0x04000208) = ime;
    return old;
}
