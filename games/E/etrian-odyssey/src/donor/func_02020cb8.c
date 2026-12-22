/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074edc from children-of-mana/src/auto/func_02074edc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_02007d24(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_02008288(int flag);
extern void func_020081f8(u32 tag);
extern u32 func_020081b8(void);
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
void func_02020cb8(void) {
    UnkSndCapture *capture = &data_020ebccc;
    u32 tag;

    if (!data_020ebccc.active) {
        return;
    }

    func_02007d24(capture->chBitMask, capture->capBitMask, capture->alarmNo >= 0 ? 1 << capture->alarmNo : 0, 0);

    tag = func_020081b8();
    func_02008288(1);
    func_020081f8(tag);
}
