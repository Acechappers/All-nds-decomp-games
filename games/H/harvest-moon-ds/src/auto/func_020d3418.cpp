#include "m2c.h"
class E {
public:
    virtual void v0();
    u8 unk_4[0xCC - 4];
};
typedef struct H {
    u8 unk_0[4];
    E *items;
} H;
extern "C" {
void func_020d3418(H *arg0, s32 arg1) {
    arg0->items[arg1 - 0x37].v0();
}
}
