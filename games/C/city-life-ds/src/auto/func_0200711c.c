#include "m2c.h"

typedef struct Alarm {
    void (*handler)(u32);
    u32 arg;
    u32 pad8;
    u64 fire;
    struct Alarm *prev;
    struct Alarm *next;
    u64 period;
} Alarm;

typedef struct {
    u32 w0;
    Alarm *head;
    Alarm *tail;
} AlarmList;

extern u32 data_027e0000;
extern AlarmList data_020e3f44;
extern u32 func_0200539c(u32);
extern u64 func_02006df8(void);
extern void func_02006e98(Alarm *);
extern void func_02006f74(Alarm *, u32, u32);

void func_0200711c(void) {
    Alarm *a;
    u64 now;
    void (*h)(u32);
    u8 *d;
    Alarm *nx;

    *(volatile u16 *) 0x04000106 = 0;
    func_0200539c(0x10);
    d = (u8 *) &data_027e0000;
    *(u32 *) (d + 0x3ff8) |= 0x10;
    now = func_02006df8();
    a   = data_020e3f44.head;
    if (a == NULL) {
        return;
    }
    if (now < a->fire) {
        func_02006e98(a);
        return;
    }
    nx                 = a->next;
    data_020e3f44.head = nx;
    if (nx == NULL) {
        data_020e3f44.tail = NULL;
    } else {
        nx->prev = NULL;
    }
    h = a->handler;
    if (a->period == 0) {
        a->handler = NULL;
    }
    if (h != NULL) {
        h(a->arg);
    }
    if (a->period != 0) {
        a->handler = h;
        func_02006f74(a, 0, 0);
    }
    if (data_020e3f44.head != NULL) {
        func_02006e98(data_020e3f44.head);
    }
    return;
}
