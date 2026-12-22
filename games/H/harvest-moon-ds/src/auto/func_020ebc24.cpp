#include "m2c.h"
class E {
public:
    virtual void v0();
    u8 unk_4[0x88 - 4];
};
typedef struct H {
    E *items;
} H;
extern "C" {
void func_020ebc24(H *arg0, s32 arg1) {
    arg0->items[arg1 - 0xB3].v0();
}
}
