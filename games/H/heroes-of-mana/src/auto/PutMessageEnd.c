/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;

typedef struct Rect {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;

typedef struct Win {
    u32 f0 : 2;
    u32 f0r : 30;
    u16 list[7];
    u16 cnt;
    Rect r;
} Win;

typedef struct Msg {
    u8 pad0[0x8];
    u32 bits[15];
    u32 pad44_0 : 3;
    u32 f44_3 : 1;
    u32 pad44_4 : 3;
    u32 f44_7 : 1;
    u32 f44_8 : 1;
    u32 pad44_9 : 23;
    u8 pad48[0x4c - 0x48];
    u32 pad4c : 11;
    u32 sel : 1;
    u32 pad4c2 : 20;
    u8 pad50[0x54 - 0x50];
    Win win[2];
    u8 pad8c[0xb8 - 0x8c];
    void *heap;
    u8 padbc[0xc4 - 0xbc];
    u16 *buf;
    u8 padc8[0xd0 - 0xc8];
} Msg;

typedef struct MsgG {
    Msg msg[1];
    u8 pad[0x338 - 0xd0];
    u16 f338_0 : 2;
    u16 f338_2 : 1;
    u16 f338_3 : 1;
    u16 f338_4 : 1;
    u16 f338_5 : 1;
    u16 f338_r : 10;
    u8 pad33a[0x346 - 0x33a];
    s16 f346;
} MsgG;

typedef struct G2 {
    u8 pad[0x78c];
    u8 f78c[4];
} G2;

extern MsgG *data_ov000_02051550;
extern G2 *data_ov000_02051548;

void deleteComObjByComnoRect(void *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void FaceReleaseInMessage(s32, s32);
void DeleteNoAnimeObj(void);

void PutMessageEnd(s32 idx) {
    s32 j;
    s32 x;
    s32 y;
    u16 *buf;
    Rect *rc;
    s32 k;
    u16 c;
    s32 bit;

    rc  = &data_ov000_02051550->msg[idx].win[data_ov000_02051550->msg[idx].sel].r;
    buf = data_ov000_02051550->msg[idx].buf;
    if (data_ov000_02051550->f338_4) {
        for (y = rc->y; y < rc->y + rc->h; y++) {
            for (x = rc->x; x < rc->x + rc->w; x++) {
                buf[y * 32 + x] = 0;
            }
        }
    } else {
        for (y = rc->y; y <= rc->y + rc->h + 1; y++) {
            for (x = rc->x; x <= rc->x + rc->w; x++) {
                buf[y * 32 + x] = 0;
            }
        }
    }
    deleteComObjByComnoRect(data_ov000_02051548->f78c, 0xffab, 0xffaf);
    j                         = 0;
    data_ov000_02051550->f346 = j;
    for (; j < 2; j++) {
        data_ov000_02051550->msg[idx].win[j].f0  = 0;
        data_ov000_02051550->msg[idx].win[j].r.x = 0;
        data_ov000_02051550->msg[idx].win[j].r.y = 10;
        data_ov000_02051550->msg[idx].win[j].r.w = 0x1f;
        data_ov000_02051550->msg[idx].win[j].r.h = 7;
        for (k = 0;
             k < (data_ov000_02051550->f338_4 ? data_ov000_02051550->msg[idx].win[data_ov000_02051550->msg[idx].sel].r.h
                                              : data_ov000_02051550->msg[idx].win[data_ov000_02051550->msg[idx].sel].r.h - 1) /
                         2 +
                     1;
             k++) {
            if (data_ov000_02051550->msg[idx].win[j].list[k] != 0) {
                for (c = 0; c < data_ov000_02051550->msg[idx].win[j].cnt; c++) {
                    bit = c + data_ov000_02051550->msg[idx].win[j].list[k];
                    data_ov000_02051550->msg[idx].bits[bit >> 5] &= ~(1 << (bit & 0x1f));
                }
            }
            data_ov000_02051550->msg[idx].win[j].list[k] = 0;
        }
    }
    if (data_ov000_02051550->msg[idx].heap != 0) {
        OS_FreeToHeap(0, -1, data_ov000_02051550->msg[idx].heap);
        data_ov000_02051550->msg[idx].heap = 0;
    }
    data_ov000_02051550->msg[idx].f44_3 = 0;
    FaceReleaseInMessage(0, idx);
    FaceReleaseInMessage(1, idx);
    data_ov000_02051550->msg[idx].f44_7 = 0;
    data_ov000_02051550->msg[idx].f44_8 = 0;
    data_ov000_02051550->f338_5         = 0;
    if (!data_ov000_02051550->f338_2) {
        DeleteNoAnimeObj();
    }
}
