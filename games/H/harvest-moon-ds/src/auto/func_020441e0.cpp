#include "m2c.h"
struct V {
    u32 *vt;
};
struct B {
    u8 b[0x34];
};
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
extern "C" {
extern s32 func_020c4cc0(void);
extern void func_0202dc68(void *, void *, u32, void *, void *);
extern void func_0202e280(void *, s32, s32, u32, s32, s32);
extern s32 func_02044ff8(void *, s32);
extern void func_02044408(void *, s32, s32);
extern void func_02044548(void *, s32);
extern G *data_021c8c5c;
extern const u32 data_02180fa0;
extern u8 data_02180fb0[];
extern u32 data_02187adc[];
void func_020441e0(u8 *self) {
    if (*(s32 *) (self + 0x23B8) != 0) {
        if (*(s32 *) (self + 0x23BC) <= func_020c4cc0()) {
            B b;
            func_0202dc68(&b, self + 0x5758, data_02180fa0, self + 0x2758, data_02180fb0);
            func_0202e280(&b, 0xC, 9, data_02187adc[data_021c8c5c->lang * 2 - 2], *(s32 *) (self + 0x23BC) + 1,
                          *(s32 *) (self + 0x23B8) + 1);
        } else {
            B b;
            func_0202dc68(&b, self + 0x5758, data_02180fa0, self + 0x2758, data_02180fb0);
            func_0202e280(&b, 0xC, 9, data_02187adc[data_021c8c5c->lang * 2 - 1], *(s32 *) (self + 0x23BC) + 1,
                          *(s32 *) (self + 0x23B8) + 1);
        }
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_02044408(self, i, func_02044ff8(self, i));
        func_02044548(self, i);
    }
}
}
