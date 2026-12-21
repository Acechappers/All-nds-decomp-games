/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074f3c from children-of-mana/src/auto/func_02074f3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern BOOL func_020aa32c(void *queue, void *msg, s32 flags);
extern void func_020abe94(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_020abc5c(int a, int b, int c, int d);
extern void func_020ac3fc(int flag);
extern void func_020ac36c(u32 tag);
extern u32 func_020ac32c(void);
extern void func_0209fa78(u32 capBitMask);
extern BOOL func_0209fa94(u32 chBitMask);
extern void func_0209fa14(int alarm);
typedef struct UnkSndFader {
    s32 origin;
    s32 target;
    s32 counter;
    s32 frames;
} UnkSndFader;
typedef void (*UnkCaptureCallback)(void *buf0, void *buf1, u32 size, int format, void *arg);
typedef struct UnkSndCapture {
    BOOL active;
    int type;
    int format;
    void *buf0;
    void *buf1;
    u32 bufSize;
    u32 unk_18;
    u32 unk_1c;
    u32 lockedChBitMask;
    u32 chBitMask;
    u32 capBitMask;
    int alarmNo;
    u32 unk_30;
    UnkCaptureCallback callback;
    void *arg;
    UnkSndFader fader;
    BOOL stopAfterFade;
    int volume;
} UnkSndCapture;
typedef struct UnkMessageQueue {
    u8 unk_00[0x20];
} UnkMessageQueue;
extern UnkMessageQueue data_020d9e48;
extern UnkSndCapture data_020d9e5c;
extern void func_020a0ca8(void);
void func_020a0ca8(void) {
    UnkSndCapture *capture = &data_020d9e5c;
    BOOL hasAlarm;

    if (!data_020d9e5c.active) {
        return;
    }

    hasAlarm = capture->alarmNo >= 0;
    func_020abe94(capture->chBitMask, capture->capBitMask, hasAlarm ? 1 << capture->alarmNo : 0, 0);

    if (hasAlarm) {
        u32 tag = func_020ac32c();
        func_020ac3fc(1);
        func_020ac36c(tag);

        while (func_020aa32c(&data_020d9e48, 0, 0)) {
        }
    }

    if (capture->capBitMask != 0) {
        func_0209fa78(capture->capBitMask);
    }
    if (capture->lockedChBitMask != 0) {
        func_0209fa94(capture->lockedChBitMask);
    }
    if (hasAlarm) {
        func_0209fa14(capture->alarmNo);
    }
    if (capture->type == 1) {
        func_020abc5c(0, 0, 0, 0);
    }

    capture->active = 0;
}
