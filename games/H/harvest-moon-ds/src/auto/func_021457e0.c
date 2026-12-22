#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    s32 x0, x4, x8;
} G;
extern s32 func_021454cc(void);
extern void func_02145a30(u32);
extern G data_022c8e44;
extern E data_022c8e1c[];
s32 func_021457e0(u32 i, s32 b, s32 c, s32 d) {
    if (func_021454cc() == 0) {
        return 1;
    }
    data_022c8e44.x4   = c;
    data_022c8e44.x8   = d;
    data_022c8e1c[i].a = 0;
    data_022c8e1c[i].c = b;
    func_02145a30((i & 0xff) | 0x6500 | 0x3000000);
    return 0;
}
