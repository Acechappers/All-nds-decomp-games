/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0203a840 from code-lyoko/src/auto/func_0203a840.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_02007538(u32 data, void *dest, u32 size);
extern void func_02005b6c(void *ptr, u32 size);
extern void func_02007d94(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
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
extern UnkSndCapture data_020ebccc;
void func_02020c34(void) {
    UnkSndCapture *capture = &data_020ebccc;

    if (!data_020ebccc.active) {
        return;
    }

    capture->unk_1c = 0;
    func_02007538(0, capture->buf0, capture->bufSize);
    func_02007538(0, capture->buf1, capture->bufSize);
    func_02005b6c(capture->buf0, capture->bufSize);
    func_02005b6c(capture->buf1, capture->bufSize);

    func_02007d94(capture->chBitMask, capture->capBitMask, capture->alarmNo >= 0 ? 1 << capture->alarmNo : 0, 0);
}
