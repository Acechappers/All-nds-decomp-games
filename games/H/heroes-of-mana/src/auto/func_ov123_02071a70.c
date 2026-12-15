/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct Msg Msg;
struct Msg {
    Msg *next;
    u16 size;
    u16 w6;
    s32 w8;
    u8 data[1];
};
typedef struct {
    u8 pad[0xfe];
    s8 f;
    u8 padff;
    Msg *tail;
    Msg *head;
    u16 total;
    u16 padq;
    u8 sleepq[4];
} Q;
typedef struct {
    u8 pad[0x64];
    Q *q;
    u8 pad2[0x70 - 0x68];
    s16 st;
} Obj;
typedef struct {
    u8 pad[0x1c];
    void (*freeFn)(void *);
} Ops;
extern Ops *data_ov123_020e0a00;
s32 func_0200fa98(Msg *);
void func_0200faac(s32);
void OS_SleepThread(void *);
s32 func_ov123_020733a8(Obj *);
void MI_CpuCopy8(void *, void *, s32);
static inline s32 IsOk(Obj *o) {
    return o != 0 && (o->st & 1);
}
s32 func_ov123_02071a70(Obj *obj, u8 *buf, s32 size, u16 *out16, s32 *out32, u32 flags) {
    Q *q;
    Msg *m;
    s32 save;
    s32 ret;
    s32 t;
    q    = obj->q;
    save = func_0200fa98(q->head);
    m    = q->head;
    if (m == 0) {
        do {
            if ((flags & 1) == 0) {
                ret = -6;
                break;
            }
            OS_SleepThread(q->sleepq);
            if (func_ov123_020733a8(obj) != 0 || (t = 0, obj != 0 && (obj->st & 1) ? t = 1 : 0, t == 0)) {
                ret = -0x38;
                break;
            }
            m = q->head;
        } while (m == 0);
    }
    if (m != 0) {
        if (size > m->size) {
            size = m->size;
        }
        MI_CpuCopy8(m->data, buf, size);
        if (out16 != 0) {
            *out16 = m->w6;
        }
        if (out32 != 0) {
            *out32 = m->w8;
        }
        ret = m->size;
        if (q->f == 0) {
            q->head = m->next;
            if (m->next == 0) {
                q->tail = 0;
            }
            data_ov123_020e0a00->freeFn(m);
            q->total -= ret;
        }
    }
    func_0200faac(save);
    return ret;
}
