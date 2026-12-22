/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02056138 from need-for-speed-underground-2/src/donor/func_02056138.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef int BOOL;
typedef struct SoundFader {
    s32 start;
    s32 target;
    s32 elapsed;
    s32 frames;
} SoundFader;
typedef struct Unk_022a8a10 {
    int running;
    int unk_04;
    u8 pad_08[4];
    void *bufferL;
    void *bufferR;
    u32 bufferSize;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
    int alarm;
    u8 pad_2c[0xc];
    SoundFader fader;
    int closeWhenFaded;
    int appliedVolume;
} Unk_022a8a10;
extern Unk_022a8a10 data_02047eb0;
extern BOOL func_0201fc04(SoundFader *fader);
extern void func_0201fc1c(SoundFader *fader);
extern int func_0201fc3c(SoundFader *fader);
extern void func_02027104(int arg0, int volume, int arg2);
extern void func_0201cfd4(void);
void func_0201d0d0(void) {
    Unk_022a8a10 *state = &data_02047eb0;
    SoundFader *fader;
    int volume;

    if (state->running == 0) {
        return;
    }
    if (state->unk_04 != 0) {
        return;
    }
    fader = &state->fader;
    func_0201fc1c(fader);
    if (state->closeWhenFaded != 0 && func_0201fc04(fader)) {
        func_0201cfd4();
        return;
    }
    volume = func_0201fc3c(fader) >> 8;
    if (volume != state->appliedVolume) {
        func_02027104(state->unk_20, volume, 0);
        state->appliedVolume = volume;
    }
}
