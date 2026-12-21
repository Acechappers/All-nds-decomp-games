#include "m2c.h"
typedef struct {
    u8 pad[0x1c];
    u32 a;
    u32 b;
} PmData;
extern PmData data_020e5c4c;
s32 func_0200b9cc(void);
void func_0200bfd4(u32 d);
u32 func_0200bc90(u32 p1, u32 p2, u32 p3) {
    if (func_0200b9cc() == 0) {
        return 1;
    }
    data_020e5c4c.a = p2;
    data_020e5c4c.b = p3;
    func_0200bfd4(((p1 >> 16) & 0xff) | 0x2006300);
    func_0200bfd4(0x1010000 | (p1 & 0xffff));
    return 0;
}
