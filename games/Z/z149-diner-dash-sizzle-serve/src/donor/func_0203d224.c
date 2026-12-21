/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0203a840 from code-lyoko/src/auto/func_0203a840.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_02045348(u32 data, void *dest, u32 size);
extern void func_02043f58(void *ptr, u32 size);
extern void func_020459ec(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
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
void func_0203d224(void) {
    UnkSndCapture *capture = &data_020e38bc;

    if (!data_020e38bc.active) {
        return;
    }

    capture->unk_1c = 0;
    func_02045348(0, capture->buf0, capture->bufSize);
    func_02045348(0, capture->buf1, capture->bufSize);
    func_02043f58(capture->buf0, capture->bufSize);
    func_02043f58(capture->buf1, capture->bufSize);

    func_020459ec(capture->chBitMask, capture->capBitMask, capture->alarmNo >= 0 ? 1 << capture->alarmNo : 0, 0);
}
