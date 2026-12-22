#include "m2c.h"
typedef struct {
    u8 pad[0x71];
    u8 lo : 4;
    u8 hi : 4;
} Obj;
void func_020ff6c0(Obj *arg0, s32 arg1) {
    arg0->hi = (u8) arg1;
}
