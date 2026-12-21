/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074edc from children-of-mana/src/auto/func_02074edc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_0207d370(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_0207d914(int flag);
extern void func_0207d884(u32 tag);
extern u32 func_0207d844(void);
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
extern UnkSndCapture data_020d513c;
void func_0209b6f0(void) {
    UnkSndCapture *capture = &data_020d513c;
    u32 tag;

    if (!data_020d513c.active) {
        return;
    }

    func_0207d370(capture->chBitMask, capture->capBitMask, capture->alarmNo >= 0 ? 1 << capture->alarmNo : 0, 0);

    tag = func_0207d844();
    func_0207d914(1);
    func_0207d884(tag);
}
