#include "m2c.h"
typedef struct {
    u8 pad[0xc];
    u8 kind;
    u8 on;
} S;
typedef struct {
    u8 k;
    u8 pad[7];
} T;
extern u8 data_022c49c8[], data_022c535c[], data_022c5374[];
extern T data_021601b7[];
s32 func_0212d064(void *, s32);
void func_0212e9f4(S *, s32);
s32 func_0212cd08(void *, s32);
void func_0212eaa0(S *, s32);
void func_0212ea20(S *, s32, s32);
void func_0212edb8(s32 id, S *s, s32 sub) {
    func_0212e9f4(s, func_0212d064(data_022c49c8, id));
    s->on = 1;
    func_0212eaa0(s, sub ? func_0212cd08(data_022c535c, id) : func_0212cd08(data_022c5374, id));
    func_0212ea20(s, 0, 0);
    if (id < 0x37) {
        s->kind = 0;
    } else if (id < 0x53) {
        return;
    } else if (id < 0xa7) {
        s->kind = (id - 0x53) / 12;
    } else if (id < 0xaf) {
        s32 k   = id - 0xa5;
        s->kind = data_021601b7[k].k;
    }
}
