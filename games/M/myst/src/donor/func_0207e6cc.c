/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndStrmInit from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_strm.c (license: none (MIT = tooling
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
extern void func_02080f2c(NNSFndList *list, int offset);
extern void func_0207ec28(void *arg);
extern void func_0207e6cc(SndStrm *strm);
extern void func_0207ebdc(void *strmArg);
extern u32 data_0217d538;
extern NNSFndList data_0217d53c;
void func_0207e6cc(SndStrm *strm) {
    if (data_0217d538 == 0) {
        func_02080f2c(&data_0217d53c, 0);
        data_0217d538 = 1;
    }
    strm->alarm[0].handler = func_0207ebdc;
    strm->alarm[0].arg     = strm;
    strm->alarm[1].handler = func_0207ec28;
    strm->alarm[1].arg     = strm;
    strm->channelMask      = 0;
    strm->numChannels      = 0;
    strm->flags &= ~1;
    strm->flags &= ~2;
}
void func_0207ebdc(void *strmArg);
