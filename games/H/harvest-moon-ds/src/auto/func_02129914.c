#include "m2c.h"
extern u8 *data_021c8c5c;
extern void func_02129a3c(void);
void func_02129914(void) {
    u16 *p = (u16 *) 0x6003542;
    p[0]   = (data_021c8c5c[0x8e5c] ? 0x48 : 0x39);
    p[1]   = (data_021c8c5c[0x8e5c] ? 0x48 : 0x39) + 1;
    p[2]   = (data_021c8c5c[0x8e5c] ? 0x48 : 0x39) + 2;
    p[3]   = (data_021c8c5c[0x8e5c] ? 0x48 : 0x39) + 3;
    p[4]   = (data_021c8c5c[0x8e5c] ? 0x48 : 0x39) + 4;
    p[5]   = (data_021c8c5c[0x8e5c] ? 0x48 : 0x39) + 5;
    p[6]   = (data_021c8c5c[0x8e5c] ? 0x48 : 0x39) + 6;
    func_02129a3c();
}
