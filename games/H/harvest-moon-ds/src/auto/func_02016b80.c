#include "m2c.h"
typedef struct {
    u8 cur;
    u8 prev;
} S;
extern S data_021c774c;
s32 func_0200d1d8(s32 a, s32 b);
void func_020c7660(s32);
s32 func_02016b80(s32 a, s32 b) {
    s32 c;
    s32 p;
    data_021c774c.prev = data_021c774c.cur;
    c                  = func_0200d1d8(a, b);
    p                  = data_021c774c.prev;
    data_021c774c.cur  = c;
    if (p == 1 || data_021c774c.cur == 1) {
        return 1;
    }
    func_020c7660(0);
    return 0;
}
