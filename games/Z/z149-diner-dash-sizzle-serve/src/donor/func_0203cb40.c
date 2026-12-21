/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02074284 from children-of-mana/src/auto/func_02074284.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct NNSFndLink {
    void *previous;
    void *next;
} NNSFndLink;
typedef struct NNSFndList {
    void *head;
    void *tail;
    u16 count;
    u16 offset;
} NNSFndList;
typedef struct NNSFndHeapHead {
    u32 signature;
    NNSFndLink link;
    NNSFndList children;
    u8 *start;
    u8 *end;
    u32 attributes;
} NNSFndHeapHead;
extern void *func_0203bd68(NNSFndList *list, void *object);
typedef struct NNSiSndFader {
    int origin;
    int target;
    int position;
    int duration;
} NNSiSndFader;
typedef struct NNSiSndSeqPlayer NNSiSndSeqPlayer;
typedef struct NNSiSndPlayer NNSiSndPlayer;
typedef struct NNSiSndSeqHeap NNSiSndSeqHeap;
typedef struct NNSSndHeap NNSSndHeap;
struct NNSSndHeap {
    NNSFndHeapHead *frame;
    NNSFndList sections;
};
typedef struct NNSSndHandle {
    NNSiSndSeqPlayer *player;
} NNSSndHandle;
struct NNSiSndPlayer {
    NNSFndList sequences;
    NNSFndList heaps;
    u32 max_sequences;
    u32 channel_mask;
    u8 volume;
    u8 padding21[3];
};
struct NNSiSndSeqHeap {
    NNSFndLink link;
    NNSSndHeap *heap;
    NNSiSndSeqPlayer *player;
    int player_index;
};
struct NNSiSndSeqPlayer {
    NNSSndHandle *handle;
    NNSiSndPlayer *owner;
    NNSiSndSeqHeap *heap;
    NNSFndLink player_link;
    NNSFndLink global_link;
    NNSiSndFader fader;
    u8 state;
    u8 started;
    u8 paused;
    u8 start_pending;
    u32 command;
    u16 sequence_kind;
    u16 unknown36;
    u16 archive_or_sequence;
    u16 archive_sequence;
    u8 index;
    u8 priority;
    s16 volume_db;
    u8 initial_volume;
    u8 external_volume;
    u8 padding42[2];
};
extern int func_0203f69c(NNSiSndFader *fader);
extern void func_0203f684(NNSiSndFader *fader);
extern int func_0203f66c(NNSiSndFader *fader);
extern void func_0203c710(NNSiSndSeqPlayer *sequence);
extern void func_0203c81c(NNSiSndSeqPlayer *sequence);
extern void func_0203cb40(void);
extern NNSFndList data_020e2f3c;
extern const s16 data_020a22c8[128];
extern void func_02045a6c(u32 sequence, int volume);
extern int func_02045dac(u32 command);
extern u32 func_02046554(void);
extern void func_02045a9c(u32 sequence);
void func_0203cb40(void) {
    u32 active_mask            = func_02046554();
    NNSiSndSeqPlayer *sequence = func_0203bd68(&data_020e2f3c, 0);
    while (sequence) {
        NNSiSndSeqPlayer *next = func_0203bd68(&data_020e2f3c, sequence);
        if (!sequence->started && func_02045dac(sequence->command)) {
            sequence->started = 1;
        }
        if (sequence->started && !(active_mask & (1 << sequence->index))) {
            func_0203c710(sequence);
        } else {
            int external_volume;
            int initial_volume;
            int player_volume;
            int volume;
            int fade;
            func_0203f684(&sequence->fader);
            external_volume = data_020a22c8[sequence->external_volume];
            initial_volume  = data_020a22c8[sequence->initial_volume];
            player_volume   = data_020a22c8[sequence->owner->volume];
            fade            = data_020a22c8[func_0203f69c(&sequence->fader) >> 8];
            volume          = (player_volume + (initial_volume + external_volume)) + fade;
            if (volume < -723) {
                volume = -723;
            } else if (volume > 0) {
                volume = 0;
            }
            if (volume != sequence->volume_db) {
                func_02045a6c(sequence->index, volume);
                sequence->volume_db = volume;
            }
            if (sequence->state == 2 && func_0203f66c(&sequence->fader)) {
                func_0203c81c(sequence);
            }
            if (sequence->start_pending) {
                func_02045a9c(sequence->index);
                sequence->start_pending = 0;
            }
        }
        sequence = next;
    }
}
extern void func_0203c81c(NNSiSndSeqPlayer *sequence);
extern void func_0203c710(NNSiSndSeqPlayer *sequence);
