/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02036b2c from goldeneye-au-service-du-mal/src/donor/func_02036b2c.c (same code in another game of this workspace),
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
extern Unk_022a8a10 data_0213f89c;
extern BOOL func_02088e9c(SoundFader *fader);
extern void func_02088eb4(SoundFader *fader);
extern int func_02088ed4(SoundFader *fader);
extern void func_02084770(int arg0, int volume, int arg2);
extern void func_02086b84(void);
void func_02086fd8(void) {
    Unk_022a8a10 *state = &data_0213f89c;
    SoundFader *fader;
    int volume;

    if (state->running == 0) {
        return;
    }
    if (state->unk_04 != 0) {
        return;
    }
    fader = &state->fader;
    func_02088eb4(fader);
    if (state->closeWhenFaded != 0 && func_02088e9c(fader)) {
        func_02086b84();
        return;
    }
    volume = func_02088ed4(fader) >> 8;
    if (volume != state->appliedVolume) {
        func_02084770(state->unk_20, volume, 0);
        state->appliedVolume = volume;
    }
}
