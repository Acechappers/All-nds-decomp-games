/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndStrmSetup from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_strm.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef struct NNSFndLink {
    void *prevObject;
    void *nextObject;
} NNSFndLink;
typedef struct NNSFndList {
    void *headObject;
    void *tailObject;
    unsigned short numObjects;
    unsigned short offset;
} NNSFndList;
typedef u32 OSIntrMode;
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
typedef struct SndStrmChannel {
    u32 bufferAddr;
    s32 volumeOffset;
} SndStrmChannel;
extern void func_02080f70(NNSFndList *list, void *object);
extern int func_0207e258(void);
extern void func_0208b074(int chNo, int format, const void *dataaddr, int loop, int loopStart, int loopLen, int volume,
                          int shift, int timer, int pan);
extern void func_0208afac(s32 chan, u32 a, u32 b, void (*cb)(void *), void *arg);
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode state);
extern int func_0207e7cc(SndStrm *strm, int format, u32 bufferAddr, u32 length, u32 rate, s32 frames,
                         NNSSndStrmCallback callback, u32 userData);
extern void func_0207e9c0(SndStrm *strm);
extern void func_0207eb1c(void *strmArg);
extern void func_0207eb2c(SndStrm *strm, u32 isTimerCall);
extern NNSFndList data_0217d53c;
extern SndStrmChannel data_0217d588[];
int func_0207e7cc(SndStrm *strm, int format, u32 bufferAddr, u32 length, u32 rate, s32 frames, NNSSndStrmCallback callback,
                  u32 userData) {
    u32 size;
    u32 period;
    int i;
    u32 tok;
    if (strm->isSetup) {
        func_0207e9c0(strm);
    }
    size             = length / (strm->numChannels * (frames << 5));
    size             = (size * frames) << 5;
    strm->bufferSize = size;
    if (format == 1) {
        size >>= 1;
    }
    period        = (rate * size) / frames;
    strm->timerNo = func_0207e258();
    if (strm->timerNo < 0) {
        return 0;
    }
    for (i = 0; i < strm->numChannels; i++) {
        u8 channelNo                          = strm->channel[i];
        data_0217d588[channelNo].bufferAddr   = strm->bufferSize * i + bufferAddr;
        data_0217d588[channelNo].volumeOffset = 0;
        func_0208b074(channelNo, format, (void *) data_0217d588[channelNo].bufferAddr, 1, 0, strm->bufferSize >> 2, 0x7f, 0,
                      rate << 5, 0x40);
    }
    func_0208afac(strm->timerNo, period, period, func_0207eb1c, strm);
    func_02080f70(&data_0217d53c, strm);
    strm->format   = format;
    strm->frames   = frames;
    strm->callback = callback;
    strm->userData = userData;
    strm->frameIdx = 0;
    strm->volume   = 0;
    strm->isSetup  = 1;
    tok            = _Z20DisableIRQInterruptsv();
    strm->frames   = 1;
    func_0207eb2c(strm, 0);
    strm->frames = frames;
    _Z20SetIRQInterruptStatei(tok);
    return 1;
}
void func_0207e9c0(SndStrm *strm);
void func_0207eb1c(void *strmArg);
void func_0207eb2c(SndStrm *strm, u32 isTimerCall);
