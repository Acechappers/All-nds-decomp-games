/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndStrmAllocChannel from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_strm.c (license: none (MIT =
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
extern int func_0207e1c4(int mask);
extern int func_0207e744(SndStrm *strm, int numChannels, const u8 *channelList);
int func_0207e744(SndStrm *strm, int numChannels, const u8 *channelList) {
    u32 mask = 0;
    int i;
    for (i = 0; i < numChannels; i++) {
        strm->channel[i] = channelList[i];
        mask |= 1u << channelList[i];
    }
    if (func_0207e1c4(mask) == 0) {
        return 0;
    }
    strm->numChannels = numChannels;
    strm->channelMask = mask;
    return 1;
}
