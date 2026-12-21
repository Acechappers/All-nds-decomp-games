/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074b54 from children-of-mana/src/auto/func_02074b54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern u32 func_020aae24(void);
extern u32 func_020aae38(u32 irq_flag);
typedef struct UnkList {
    void *head;
    void *tail;
    u16 numObjects;
    u16 offset;
} UnkList;
typedef struct UnkLink {
    void *prev;
    void *next;
} UnkLink;
extern void func_0209ece8(UnkList *list, void *obj);
extern void func_020abd40(int ch, int format, const void *data, int loop, int loopStart, int loopLen, int volume, int shift,
                          int timer, int pan);
extern void func_020abe50(int alarm, u32 tick, u32 period, void (*callback)(void *), void *arg);
extern int func_0209fa34(void);
typedef struct UnkSleepCallbackInfo {
    void (*func)(void *);
    void *arg;
    struct UnkSleepCallbackInfo *next;
} UnkSleepCallbackInfo;
typedef void (*UnkStrmCallback)(int status, int chNum, void **buffer, u32 len, int format, void *arg);
typedef struct UnkSndStrm {
    UnkLink link;
    UnkSleepCallbackInfo preSleepInfo;
    UnkSleepCallbackInfo postSleepInfo;
    int format;
    BOOL active : 1;
    BOOL started : 1;
    u32 bufSize;
    int interval;
    UnkStrmCallback callback;
    void *arg;
    int curBlock;
    int volume;
    int alarmNo;
    u32 chBitMask;
    int chNum;
    u8 chNo[16];
} UnkSndStrm;
typedef struct UnkSndStrmChannel {
    u8 *bufAddr;
    int volume;
} UnkSndStrmChannel;
extern UnkList data_020d9d78;
extern UnkSndStrmChannel data_020d9dc4[16];
extern void func_020a0834(UnkSndStrm *strm);
extern void func_020a06b8(void *arg);
extern void func_020a0600(UnkSndStrm *strm, int status);
BOOL func_020a08c0(UnkSndStrm *strm, int format, u8 *buffer, u32 bufSize, int timer, int interval, UnkStrmCallback callback,
                   void *arg) {
    u32 len;
    u32 period;
    int i;
    int irq;

    if (strm->active) {
        func_020a0834(strm);
    }

    bufSize       = bufSize / (strm->chNum * (interval * 32));
    strm->bufSize = bufSize * interval * 32;

    len = strm->bufSize;
    if (format == 1) {
        len >>= 1;
    }
    period = timer * len / interval;

    strm->alarmNo = func_0209fa34();
    if (strm->alarmNo < 0) {
        return 0;
    }

    for (i = 0; i < strm->chNum; i++) {
        int chNo              = strm->chNo[i];
        UnkSndStrmChannel *ch = &data_020d9dc4[chNo];

        ch->bufAddr = buffer + strm->bufSize * i;
        ch->volume  = 0;
        func_020abd40(chNo, format, ch->bufAddr, 1, 0, strm->bufSize >> 2, 0x7F, 0, timer * 32, 0x40);
    }

    func_020abe50(strm->alarmNo, period, period, func_020a06b8, strm);
    func_0209ece8(&data_020d9d78, strm);

    strm->format   = format;
    strm->interval = interval;
    strm->callback = callback;
    strm->arg      = arg;
    strm->curBlock = 0;
    strm->volume   = 0;
    strm->active   = 1;

    irq            = func_020aae24();
    strm->interval = 1;
    func_020a0600(strm, 0);
    strm->interval = interval;
    func_020aae38(irq);

    return 1;
}
extern void func_020a0834(UnkSndStrm *strm);
extern void func_020a06b8(void *arg);
extern void func_020a0600(UnkSndStrm *strm, int status);
