/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074edc from children-of-mana/src/auto/func_02074edc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_0204597c(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_02045ed0(int flag);
extern void func_02045e40(u32 tag);
extern u32 func_02045e00(void);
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
extern UnkSndCapture data_020e38bc;
void func_0203d2a8(void) {
    UnkSndCapture *capture = &data_020e38bc;
    u32 tag;

    if (!data_020e38bc.active) {
        return;
    }

    func_0204597c(capture->chBitMask, capture->capBitMask, capture->alarmNo >= 0 ? 1 << capture->alarmNo : 0, 0);

    tag = func_02045e00();
    func_02045ed0(1);
    func_02045e40(tag);
}
