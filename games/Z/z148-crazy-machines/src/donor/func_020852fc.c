/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* STA_ACTING_StopSeq from https://github.com/Project-Holon/aletheia src/game/ov132/sta_acting.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct SNDBinaryFileHeader {
    char signature[4];
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u16 headerSize;
    u16 dataBlocks;
} SNDBinaryFileHeader;
typedef struct SNDBinaryBlockHeader {
    u32 kind;
    u32 size;
} SNDBinaryBlockHeader;
typedef struct SNDWaveArc SNDWaveArc;
typedef struct SNDWaveArcLink {
    SNDWaveArc *waveArc;
    struct SNDWaveArcLink *next;
} SNDWaveArcLink;
struct SNDWaveArc {
    SNDBinaryFileHeader fileHeader;
    SNDBinaryBlockHeader blockHeader;
    SNDWaveArcLink *topLink;
    u32 reserved[7];
    u32 waveCount;
    u32 waveOffset[];
};
typedef struct {
    u16 count;
    u16 pad;
    int index;
    char *a;
    int b;
} ElemTail;
typedef struct {
    short count;
    short pad;
    int index;
    char *a;
    int b;
} ElemTailSigned;
typedef struct StaActPokeElem {
    int value;
    int dirty;
    int flag;
    int elemValue;
    int keepUpright;
    int noFlip;
    int x;
    int y;
    int z;
    int scaleX;
    int scaleY;
    int scaleZ;
    int offsetX;
    int offsetY;
    int offsetZ;
    int pivotShiftX;
    int pivotShiftY;
    u8 pad_44[4];
    u16 angle;
    u16 pad_4A;
    int renderAnimActive;
    u16 animTimer;
    u16 pad_52;
    int flipX;
    struct MusPokeDrawSlot *renderElem;
    u32 billboardIdx;
    struct Tagged *slotArc[9];
    void *slotImage[9];
    void *slotRecord[9];
    int slotActive[9];
    union {
        ElemTail anim;
        ElemTailSigned animSigned;
    } tail;
    u32 pad_100;
    union {
        int active;
        void (*animFunc)(struct StaActBillboardImage *, struct StaActPokeElem *);
    } handler;
} StaActPokeElem;
typedef struct StaActBillboardImage {
    u16 heap;
    u16 pad_02;
    void *b;
    void *board;
    void *renderObj;
    void *actorPool;
    StaActPokeElem elems[4];
    u16 frame;
    u16 pad_436;
    u32 image;
    u8 count;
    u8 pad_43D[3];
} StaActBillboardImage;
struct MusItemDrawVec3 {
    int x, y, z;
};
typedef struct {
    u32 value;
    struct MusItemDrawVec3 a;
    struct MusItemDrawVec3 b;
    struct MusItemDrawVec3 c;
    struct MusItemDrawVec3 d;
    u16 e;
    u16 f;
} MusPokeDrawTrack;
typedef struct MusPokeDrawSlot {
    u32 active, enabled;
    struct McssMcAnim *object;
    struct McssMcAnim *primary, *secondary;
    MusPokeDrawTrack tracks[9];
    struct MusItemDrawVec3 t[2];
    int flag[2];
} MusPokeDrawSlot;
typedef struct MusPokeDrawScene {
    u16 heap;
    u16 pad_2;
    struct McssRenderPool *main;
    MusPokeDrawSlot slots[8];
} MusPokeDrawScene;
struct ActingInput {
    void *comm;
    struct ActingRecord *players[4];
    void *program;
    struct ActingPartB *resources;
};
struct ActingPartB {
    unsigned char pad_0[8];
    void *messages;
    unsigned int charAnims;
    unsigned char pad_10[4];
    void *seqAddr;
    void *bankAddr;
    SNDWaveArc *srcWaveArc;
};
struct ActingItemSlot {
    unsigned short id;
    short rotation;
    unsigned char flag;
    unsigned char pad_5;
};
struct ActingRecord {
    int state;
    unsigned char pad_4[0x10];
    union {
        struct ActingItemSlot slots[9];
        struct {
            unsigned char pad_14[0x2A];
            unsigned short leftActorId;
            unsigned char pad_40[4];
            unsigned short rightActorId;
            unsigned char pad_46[4];
            unsigned short score;
        };
    };
    unsigned char pad_4C[8];
    int actionDone[9];
    unsigned short actionTiming;
};
struct ActingScene {
    unsigned short heapId;
    unsigned short introTimer;
    unsigned short scrollX;
    unsigned short scrollTargetX;
    unsigned short scrollY;
    unsigned char localPlayer;
    unsigned char pad_B[1];
    int cameraHoldIntro;
    int cameraHoldScore;
    unsigned int cameraHoldScript;
    union {
        unsigned int u;
        void *p;
    } arcHandle;
    unsigned int phase;
    void *vblankTask;
    union {
        int s;
        unsigned int u;
    } bgmBuffersInstalled;
    union {
        int s;
        unsigned int u;
    } seqPlaying;
    union {
        int s;
        unsigned int u;
    } bgmPlaying;
    struct ActingInput *input;
    MusPokeDrawScene *mcssRender;
    void *actorPool;
    void *model;
    StaActBillboardImage *actorSystem;
    void *actors[4];
    void *actObj;
    void *objSlots[5];
    void *effectSystem;
    void *animSlots[8];
    void *charSystem;
    void *charSlots[4];
    void *button;
    void *camera;
    union {
        unsigned int u;
        void *p;
    } billboard;
    void *scriptSystem;
    union {
        unsigned int u;
        void *p;
    } charAnimTable;
    void *audience;
    void *animHandle;
    unsigned char pad_C0[12];
    union {
        unsigned int u;
        void *p;
    } textTcbl;
    union {
        unsigned int u;
        void *p;
    } bmpWin;
    union {
        unsigned int u;
        void *p;
    } font;
    union {
        unsigned int u;
        void *p;
    } printStream;
    union {
        unsigned int u;
        void *p;
    } msgData;
    union {
        unsigned int u;
        void *p;
    } strBuf;
    union {
        int s;
        unsigned int u;
    } queuePending;
    union {
        unsigned int u;
        void *p;
    } printQueue;
    int selectionDirty;
    unsigned char forcedSelection;
    unsigned char selectedPlayer;
    unsigned char highlightActor;
    unsigned char rank[4];
    unsigned char bonus[4];
    unsigned char pad_FB[1];
    int actionRequest[4];
    int actionValue[4];
    unsigned char lastActor;
    unsigned char lastAction;
    unsigned short actionDelay;
    int scoreOnFinish;
    unsigned short actionTimer[4];
    int pendingAction[4];
    int actionUsed[8];
    int netActionPending;
    int netActionValue;
    unsigned int abortRequested;
    unsigned char fadeWork[116];
    void *seqAddr;
    void *bankAddr;
    SNDWaveArc *srcWaveArc;
    unsigned int elapsedTicks;
    union {
        int s;
        unsigned int u;
    } lastTick;
};
extern void func_02085310(void);
extern void func_020852fc(char *p);
void func_020852fc(char *p) {
    ((struct ActingScene *) p)->seqPlaying.s = 0;
    func_02085310();
}
