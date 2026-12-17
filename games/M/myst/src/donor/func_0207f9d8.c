/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndArcPlayerUpdate from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_arcplayer.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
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
extern void func_0207e96c(SndStrm *strm);
extern void func_0207e9dc(SndStrm *strm, s32 volume);
extern s32 func_02080ec8(SndFader *fader);
extern void func_02080efc(SndFader *fader);
extern int func_02080f14(SndFader *fader);
extern void func_0207f9d8(void);
extern void func_0207fe68(struct SndTrack *track);
extern struct SndTrack data_0217da60[4];
extern const s16 data_02095ec8[];
void func_0207f9d8(void) {
    s32 slot;
    s32 volume;
    s32 trackVolume, faderIndex, playerVolume, faderVolume;
    struct SndTrack *track = data_0217da60;

    for (slot = 0; slot < 4; slot++) {
        if (track->active) {
            if (track->seqNo == 0) {
                func_0207fe68(track);
                goto next;
            } else {
                if (track->startPending && track->pendingSeqNo != 0) {
                    func_0207e96c(&track->stream);
                    track->followFader  = 1;
                    track->startPending = 0;
                }
                if (track->followFader) {
                    func_02080efc(&track->fader);
                    trackVolume  = data_02095ec8[track->volumeIndex];
                    faderIndex   = func_02080ec8(&track->fader) >> 8;
                    playerVolume = track->playerVolumeIndex;
                    faderVolume  = data_02095ec8[faderIndex];
                    volume       = data_02095ec8[playerVolume] + (faderVolume + trackVolume);

                    if (volume != track->appliedVolume) {
                        func_0207e9dc(&track->stream, volume);
                        track->appliedVolume = volume;
                    }
                    if (track->stopPending) {
                        if (func_02080f14(&track->fader) != 0) {
                            func_0207fe68(track);
                        }
                    }
                }
            }
        }
    next:
        track++;
    }
}
void func_0207fe68(struct SndTrack *track);
