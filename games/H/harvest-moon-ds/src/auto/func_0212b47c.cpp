#include "m2c.h"
class E {
public:
    virtual void v0();
    u8 unk_4[0x54 - 4];
};
typedef struct H {
    E *items;
} H;
extern "C" {
void func_0212b47c(H *arg0, s32 arg1) {
    arg0->items[arg1 - 0xB0].v0();
}
}
