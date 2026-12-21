/* compiler: 2.0/sp1p5  */
/* func_020085a8 from city-life-ds/src/auto/func_020085a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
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
extern FL data_020e84c0[];
extern N *data_020e84e4[];
extern u32 func_0205750c(void);
extern void func_02057520(u32);
extern s32 func_020588d4(void);
extern void func_0205757c(s32);
N *func_02058290(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = func_0205750c();
    if (flag & 1) {
        if (data_020e84c0->tag == func_020588d4()) {
            do {
                func_02057520(irq);
                func_0205757c(100);
                irq = func_0205750c();
            } while (data_020e84c0->tag == func_020588d4());
        }
    } else {
        if (data_020e84c0->tag == func_020588d4()) {
            func_02057520(irq);
            return 0;
        }
    }
    i                  = data_020e84c0->idx;
    n                  = data_020e84e4[i];
    data_020e84c0->idx = i + 1;
    if (data_020e84c0->idx > 8) {
        data_020e84c0->idx = 0;
    }
    last = n;
    while (last->next != 0) {
        last = last->next;
    }
    if (data_020e84c0->tail != 0) {
        data_020e84c0->tail->next = n;
    } else {
        data_020e84c0->head = n;
    }
    data_020e84c0->tail = last;
    data_020e84c0->cnt--;
    data_020e84c0->tag++;
    func_02057520(irq);
    return n;
}
