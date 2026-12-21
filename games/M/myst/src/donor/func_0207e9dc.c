/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndStrmSetVolume from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_strm.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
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
typedef struct SndStrmChannel {
    u32 bufferAddr;
    s32 volumeOffset;
} SndStrmChannel;
extern void func_0208b02c(u32 chBitMask, int volume, int shift);
extern unsigned short func_0208ba30(int dB);
extern void func_0207e9dc(SndStrm *strm, s32 volume);
extern SndStrmChannel data_0217d588[];
void func_0207e9dc(SndStrm *strm, s32 volume) {
    u32 k;
    s32 i;
    strm->volume = volume;
    for (i = 0; i < strm->numChannels; i++) {
        s32 r;
        k = strm->channel[i];
        r = func_0208ba30(strm->volume + data_0217d588[k].volumeOffset);
        func_0208b02c((u32) (1 << k), (u32) r & 0xff, r >> 8);
    }
}
