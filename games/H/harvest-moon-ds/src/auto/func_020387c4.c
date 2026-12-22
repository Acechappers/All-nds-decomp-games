#include "m2c.h"
s32 func_020173e8(void *, void *);
void func_02038990(void *, s32);
struct Ev {
    s32 unk_00;
    s32 unk_04;
};
s32 func_020387c4(void *self, struct Ev *ev) {
    switch (ev->unk_04) {
        case 14:
        case 15:
        case 16:
        case 18:
        case 20:
        case 21:
        case 22:
            func_02038990(self, ev->unk_04);
            return 0;
    }
    return func_020173e8(self, ev);
}
