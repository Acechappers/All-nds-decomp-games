/* compiler: 2.0/sp1p5  */
/* OSi_ArrangeTimer from blue-dragon-awakened-shadow/src/auto/OSi_ArrangeTimer.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef unsigned long long u64;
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
extern AlarmList data_020fc468;
extern u32 func_02003a48(u32);
extern u64 func_020058e8(void);
extern void func_02005988(Alarm *);
extern void func_02005a64(Alarm *, u32, u32);
void func_02005c0c(void) {
    Alarm *a;
    u64 now;
    void (*h)(u32);
    u8 *d;
    Alarm *nx;

    *(volatile u16 *) 0x04000106 = 0;
    func_02003a48(0x10);
    d = (u8 *) &data_027e0000;
    *(u32 *) (d + 0x3ff8) |= 0x10;
    now = func_020058e8();
    a   = data_020fc468.head;
    if (a == ((void *) 0)) {
        return;
    }
    if (now < a->fire) {
        func_02005988(a);
        return;
    }
    nx                 = a->next;
    data_020fc468.head = nx;
    if (nx == ((void *) 0)) {
        data_020fc468.tail = ((void *) 0);
    } else {
        nx->prev = ((void *) 0);
    }
    h = a->handler;
    if (a->period == 0) {
        a->handler = ((void *) 0);
    }
    if (h != ((void *) 0)) {
        h(a->arg);
    }
    if (a->period != 0) {
        a->handler = h;
        func_02005a64(a, 0, 0);
    }
    if (data_020fc468.head != ((void *) 0)) {
        func_02005988(data_020fc468.head);
    }
    return;
}
