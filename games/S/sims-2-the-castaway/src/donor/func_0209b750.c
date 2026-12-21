/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074f3c from children-of-mana/src/auto/func_02074f3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern BOOL func_0207b09c(void *queue, void *msg, s32 flags);
extern void func_0207d370(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_0207d258(int a, int b, int c, int d);
extern void func_0207d914(int flag);
extern void func_0207d884(u32 tag);
extern u32 func_0207d844(void);
extern void func_0209a850(u32 capBitMask);
extern BOOL func_0209a86c(u32 chBitMask);
extern void func_0209a830(int alarm);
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
extern UnkMessageQueue data_020d511c;
extern UnkSndCapture data_020d513c;
extern void func_0209b750(void);
void func_0209b750(void) {
    UnkSndCapture *capture = &data_020d513c;
    BOOL hasAlarm;

    if (!data_020d513c.active) {
        return;
    }

    hasAlarm = capture->alarmNo >= 0;
    func_0207d370(capture->chBitMask, capture->capBitMask, hasAlarm ? 1 << capture->alarmNo : 0, 0);

    if (hasAlarm) {
        u32 tag = func_0207d844();
        func_0207d914(1);
        func_0207d884(tag);

        while (func_0207b09c(&data_020d511c, 0, 0)) {
        }
    }

    if (capture->capBitMask != 0) {
        func_0209a850(capture->capBitMask);
    }
    if (capture->lockedChBitMask != 0) {
        func_0209a86c(capture->lockedChBitMask);
    }
    if (hasAlarm) {
        func_0209a830(capture->alarmNo);
    }
    if (capture->type == 1) {
        func_0207d258(0, 0, 0, 0);
    }

    capture->active = 0;
}
