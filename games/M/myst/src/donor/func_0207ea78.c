/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndStrmStop from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_strm.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef int BOOL;
typedef struct NNSFndLink {
    void *prevObject;
    void *nextObject;
} NNSFndLink;
typedef void (*NNSSndStrmCallback)(u32 isTimerCall, s32 numChannels, u32 *bufferTable, u32 length, u32 format, u32 userData);
typedef struct SndStrmAlarm {
    void (*handler)(void *arg);
    void *arg;
    u8 reserved08[8];
} SndStrmAlarm;
typedef struct SndStrm {
    NNSFndLink link;
    SndStrmAlarm alarm[2];
    u32 format;
    union {
        u32 flags;
        struct {
            s32 isSetup : 1;
            s32 isStarted : 1;
            u32 reserved : 30;
        };
    };
    u32 bufferSize;
    s32 frames;
    NNSSndStrmCallback callback;
    u32 userData;
    s32 frameIdx;
    s32 volume;
    s32 timerNo;
    u32 channelMask;
    s32 numChannels;
    u8 channel[4];
} SndStrm;
extern void func_0208af48(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
typedef struct PMiGenCallbackInfo {
    void (*callback)(void *);
    void *arg;
    int priority;
    struct PMiGenCallbackInfo *next;
} PMGenCallbackInfo;
extern void func_0208d198(PMGenCallbackInfo *info);
extern void func_0208d1b0(PMGenCallbackInfo *info);
extern BOOL func_0208b430(u32 flags);
extern void func_0208b5ec(u32 tag);
extern u32 func_0208b658(void);
extern void func_0207ea78(SndStrm *strm);
extern void func_0207eaec(SndStrm *strm);
void func_0207ea78(SndStrm *strm) {
    if (strm->isStarted) {
        u32 saved;
        func_0208af48(strm->channelMask, 0, 1u << strm->timerNo, 0);
        func_0208d198((PMGenCallbackInfo *) &strm->alarm[0]);
        func_0208d1b0((PMGenCallbackInfo *) &strm->alarm[1]);
        strm->isStarted = 0;
        saved           = func_0208b658();
        func_0208b430(1);
        func_0208b5ec(saved);
    }
    func_0207eaec(strm);
}
void func_0207eaec(SndStrm *strm);
