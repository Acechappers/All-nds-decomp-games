#include "m2c.h"
class H {
public:
    u8 unk_00[0x3437];
    s8 count;
    s8 cards[6];
    s8 result;
    void judge_();
};
extern "C" void func_0205dfdc(H *p) {
    s8 i;
    s8 sevens;
    s8 joker;
    s8 c;
    if (p->count == 6) {
        p->result = 1;
        return;
    }
    sevens = 0;
    joker  = 0;
    for (i = 0; i < p->count; i++) {
        c = p->cards[i];
        if (c == 0x34) {
            joker = 1;
            continue;
        }
        if (c >= 0x27) {
            c -= 0x27;
        } else if (c >= 0x1A) {
            c -= 0x1A;
        } else if (c >= 0xD) {
            c -= 0xD;
        }
        if ((s8) (c + 1) == 7) {
            sevens++;
        }
    }
    if (sevens == 2 && joker == 1) {
        p->result = 2;
        return;
    }
    if (sevens == 3) {
        p->result = 2;
        return;
    }
}
