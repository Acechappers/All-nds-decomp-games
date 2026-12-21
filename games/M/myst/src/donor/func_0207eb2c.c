/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndStrmUpdate from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_strm.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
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
extern void func_0207eb2c(SndStrm *strm, u32 isTimerCall);
extern u32 data_0217d548[];
extern SndStrmChannel data_0217d588[];
void func_0207eb2c(SndStrm *strm, u32 isTimerCall) {
    u32 step;
    s32 i;
    u32 base;
    u32 addr;
    base = strm->bufferSize / strm->frames;
    step = base * strm->frameIdx;
    for (i = 0; i < strm->numChannels; i++) {
        addr             = data_0217d588[strm->channel[i]].bufferAddr;
        data_0217d548[i] = addr + step;
    }
    strm->callback(isTimerCall, strm->numChannels, data_0217d548, base, strm->format, strm->userData);
    strm->frameIdx = strm->frameIdx + 1;
    if (strm->frameIdx >= strm->frames) {
        strm->frameIdx = 0;
    }
}
