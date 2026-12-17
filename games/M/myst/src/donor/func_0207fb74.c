/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndTrackDetachObject from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_arcplayer.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef struct NNSFndLink {
    void *prevObject;
    void *nextObject;
} NNSFndLink;
typedef struct SndFader {
    s32 start;
    s32 target;
    s32 step;
    s32 duration;
} SndFader;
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
struct SndTrack {
    SndStrm stream;
    u8 pad058[0x98];
    SndFader fader;
    u8 pad100[0x18];
    s32 active : 1;
    s32 followFader : 1;
    s32 startPending : 1;
    s32 stopPending : 1;
    s32 reservedBits : 28;
    s32 seqNo;
    s32 pendingSeqNo;
    u8 pad124[4];
    int refCount;
    u8 pad12c[0x28];
    u32 *attachedObject;
    u8 pad158[4];
    s32 volumeIndex;
    s32 playerVolumeIndex;
    s32 appliedVolume;
    u8 pad168[8];
    void (*stopCallback)(struct SndTrack *o);
    u8 pad174[4];
    void (*releaseCallback)(struct SndTrack *o);
};
extern void func_0207fb74(struct SndTrack *track);
void func_0207fb74(struct SndTrack *track) {
    if (track->attachedObject != 0) {
        *track->attachedObject = 0;
        track->attachedObject  = 0;
    }
    track->active       = 0;
    track->startPending = 0;
    track->followFader  = 0;
}
