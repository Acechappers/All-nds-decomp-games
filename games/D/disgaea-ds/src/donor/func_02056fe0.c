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
extern AlarmList data_020e83a0;
extern u32 func_02054cdc(u32);
extern u64 func_02056c34(void);
extern void func_02056cd4(Alarm *);
extern void func_02056db0(Alarm *, u32, u32);
void func_02056fe0(void) {
    Alarm *a;
    u64 now;
    void (*h)(u32);
    u8 *d;
    Alarm *nx;

    *(volatile u16 *) 0x04000106 = 0;
    func_02054cdc(0x10);
    d = (u8 *) &data_027e0000;
    *(u32 *) (d + 0x3ff8) |= 0x10;
    now = func_02056c34();
    a   = data_020e83a0.head;
    if (a == ((void *) 0)) {
        return;
    }
    if (now < a->fire) {
        func_02056cd4(a);
        return;
    }
    nx                 = a->next;
    data_020e83a0.head = nx;
    if (nx == ((void *) 0)) {
        data_020e83a0.tail = ((void *) 0);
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
        func_02056db0(a, 0, 0);
    }
    if (data_020e83a0.head != ((void *) 0)) {
        func_02056cd4(data_020e83a0.head);
    }
    return;
}
