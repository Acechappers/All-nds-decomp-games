#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
typedef struct {
    N *head;
    s32 tag;
    s32 p8;
    s32 pc;
    N *tail;
    s32 idx;
    s32 p18;
    s32 cnt;
} FL;
extern FL data_020e3fc0[];
extern N *data_020e3fe4[];
u32 _Z20DisableIRQInterruptsv(void);
void _Z20SetIRQInterruptStatei(u32);
s32 func_02008cd4(void);
void func_020072d8(s32);
N *func_020085a8(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = _Z20DisableIRQInterruptsv();
    if (flag & 1) {
        if (data_020e3fc0->tag == func_02008cd4()) {
            do {
                _Z20SetIRQInterruptStatei(irq);
                func_020072d8(100);
                irq = _Z20DisableIRQInterruptsv();
            } while (data_020e3fc0->tag == func_02008cd4());
        }
    } else {
        if (data_020e3fc0->tag == func_02008cd4()) {
            _Z20SetIRQInterruptStatei(irq);
            return 0;
        }
    }
    i                  = data_020e3fc0->idx;
    n                  = data_020e3fe4[i];
    data_020e3fc0->idx = i + 1;
    if (data_020e3fc0->idx > 8) {
        data_020e3fc0->idx = 0;
    }
    last = n;
    while (last->next != 0) {
        last = last->next;
    }
    if (data_020e3fc0->tail != 0) {
        data_020e3fc0->tail->next = n;
    } else {
        data_020e3fc0->head = n;
    }
    data_020e3fc0->tail = last;
    data_020e3fc0->cnt--;
    data_020e3fc0->tag++;
    _Z20SetIRQInterruptStatei(irq);
    return n;
}
