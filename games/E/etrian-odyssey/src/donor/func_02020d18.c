/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074f3c from children-of-mana/src/auto/func_02074f3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern BOOL func_020057cc(void *queue, void *msg, s32 flags);
extern void func_02007d24(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_02007c0c(int a, int b, int c, int d);
extern void func_02008288(int flag);
extern void func_020081f8(u32 tag);
extern u32 func_020081b8(void);
extern void func_0201ff98(u32 capBitMask);
extern BOOL func_0201ffb4(u32 chBitMask);
extern void func_0201ff78(int alarm);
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
extern UnkMessageQueue data_020ebcac;
extern UnkSndCapture data_020ebccc;
extern void func_02020d18(void);
void func_02020d18(void) {
    UnkSndCapture *capture = &data_020ebccc;
    BOOL hasAlarm;

    if (!data_020ebccc.active) {
        return;
    }

    hasAlarm = capture->alarmNo >= 0;
    func_02007d24(capture->chBitMask, capture->capBitMask, hasAlarm ? 1 << capture->alarmNo : 0, 0);

    if (hasAlarm) {
        u32 tag = func_020081b8();
        func_02008288(1);
        func_020081f8(tag);

        while (func_020057cc(&data_020ebcac, 0, 0)) {
        }
    }

    if (capture->capBitMask != 0) {
        func_0201ff98(capture->capBitMask);
    }
    if (capture->lockedChBitMask != 0) {
        func_0201ffb4(capture->lockedChBitMask);
    }
    if (hasAlarm) {
        func_0201ff78(capture->alarmNo);
    }
    if (capture->type == 1) {
        func_02007c0c(0, 0, 0, 0);
    }

    capture->active = 0;
}
