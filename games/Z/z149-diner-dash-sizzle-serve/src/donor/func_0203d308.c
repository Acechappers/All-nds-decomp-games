/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074f3c from children-of-mana/src/auto/func_02074f3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern BOOL func_02043b4c(void *queue, void *msg, s32 flags);
extern void func_0204597c(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_02045750(int a, int b, int c, int d);
extern void func_02045ed0(int flag);
extern void func_02045e40(u32 tag);
extern u32 func_02045e00(void);
extern void func_0203c584(u32 capBitMask);
extern BOOL func_0203c5c4(u32 chBitMask);
extern void func_0203c520(int alarm);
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
extern UnkMessageQueue data_020e389c;
extern UnkSndCapture data_020e38bc;
extern void func_0203d308(void);
void func_0203d308(void) {
    UnkSndCapture *capture = &data_020e38bc;
    BOOL hasAlarm;

    if (!data_020e38bc.active) {
        return;
    }

    hasAlarm = capture->alarmNo >= 0;
    func_0204597c(capture->chBitMask, capture->capBitMask, hasAlarm ? 1 << capture->alarmNo : 0, 0);

    if (hasAlarm) {
        u32 tag = func_02045e00();
        func_02045ed0(1);
        func_02045e40(tag);

        while (func_02043b4c(&data_020e389c, 0, 0)) {
        }
    }

    if (capture->capBitMask != 0) {
        func_0203c584(capture->capBitMask);
    }
    if (capture->lockedChBitMask != 0) {
        func_0203c5c4(capture->lockedChBitMask);
    }
    if (hasAlarm) {
        func_0203c520(capture->alarmNo);
    }
    if (capture->type == 1) {
        func_02045750(0, 0, 0, 0);
    }

    capture->active = 0;
}
