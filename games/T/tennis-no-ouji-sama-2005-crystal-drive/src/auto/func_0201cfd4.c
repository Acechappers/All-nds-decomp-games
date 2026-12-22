/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02055a68 from need-for-speed-underground-2/src/donor/func_02055a68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct SoundFader {
    s32 start;
    s32 target;
    s32 elapsed;
    s32 frames;
} SoundFader;
typedef void *OSMessage;
typedef struct OSMessageQueue {
    u16 queueSend;
    u16 queueReceive;
    OSMessage *msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;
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
extern OSMessageQueue data_02047e9c;
extern void func_020271d4(int arg0, int arg1, u32 alarmMask, int arg3);
extern int func_020274c4(void);
extern void func_020274f0(int arg0);
extern void func_02027580(int arg0);
extern int func_02025864(void *arg0, int arg1, int arg2);
extern void func_0201bea0(int arg0);
extern void func_0201bebc(u32 channelMask);
extern void func_0201be3c(int alarm);
extern void func_02026f9c(int arg0, int arg1, int arg2, int arg3);
void func_0201cfd4(void) {
    Unk_022a8a10 *state = &data_02047eb0;
    int hasAlarm;

    if (state->running == 0) {
        return;
    }
    hasAlarm = state->alarm >= 0;
    func_020271d4(state->unk_20, state->unk_24, hasAlarm ? 1 << state->alarm : 0, 0);
    if (hasAlarm) {
        int saved = func_020274c4();
        func_02027580(1);
        func_020274f0(saved);
        while (func_02025864(&data_02047e9c, 0, 0) != 0) {
        }
    }
    if (state->unk_24 != 0) {
        func_0201bea0(state->unk_24);
    }
    if (state->unk_1c != 0) {
        func_0201bebc(state->unk_1c);
    }
    if (hasAlarm) {
        func_0201be3c(state->alarm);
    }
    if (state->unk_04 == 1) {
        func_02026f9c(0, 0, 0, 0);
    }
    state->running = 0;
}
