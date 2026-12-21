/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* STARTMENU_SaveEraseVblankTask from https://github.com/Project-Holon/aletheia src/game/ov088/startmenu.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
struct Proc;
struct IcaAnime;
struct Proc;
struct Tcbl;
struct Node;
struct S02031140;
struct Descriptor;
struct Cfg;
struct CharBuf;
struct GfFont;
struct MsgBank;
struct StrObj;
struct U16Vec;
struct PrintSys;
struct Rec;
struct G3dSys;
struct LightSet;
struct LightSlot;
struct IcaAnime;
struct Light;
struct Arg;
struct Ctx;
struct AnmCtl;
struct Bank;
struct ClactActor;
struct SaveControl;
struct MyStatus;
struct Sub02009210Obj;
struct Sub020071CCCtrl;
struct Sub02009448Obj;
struct Blk34;
struct Row;
struct CodeIn;
struct Sub020090B0Obj;
struct PaletteFade;
struct WordSet;
struct PlayTime;
struct Sub02008828Obj;
struct Blk37;
struct Sub02008828Rec;
struct WinMgr;
struct Sub020071E4Ctrl;
struct Actor;
struct PtS;
struct Vec2;
struct Rec3;
struct Bmp;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef unsigned long size_t;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile u64 vu64;
typedef volatile s8 vs8;
typedef volatile s16 vs16;
typedef volatile s32 vs32;
typedef volatile s64 vs64;
typedef s16 fx16;
typedef s32 fx32;
typedef s64 fx64;
typedef float f32;
typedef volatile f32 vf32;
typedef int BOOL;
typedef u32 uptr;
typedef s32 sptr;
typedef struct NNSG2dCharacterData {
    u16 H;
    u16 W;
    u32 pixelFmt;
    u32 mapingType;
    u32 characterFmt;
    u32 szByte;
    void *pRawData;
} NNSG2dCharacterData;
typedef struct NNSG2dScreenData {
    u16 screenWidth;
    u16 screenHeight;
    u16 colorMode;
    u16 screenFormat;
    u32 szByte;
    u8 rawData[1];
} NNSG2dScreenData;
typedef struct NNSG2dPaletteData {
    u32 fmt;
    BOOL bExtendedPlt;
    u32 szByte;
    void *pRawData;
} NNSG2dPaletteData;
typedef struct NNSG2dPaletteCompressInfo {
    u8 pad_00[0x04];
    void *pVramTransfer;
} NNSG2dPaletteCompressInfo;
extern struct Bmp *BMP_Create(u32 widthTiles, u32 heightTiles, u32 tileBytes, u16 heapId);
extern struct Bmp *BMP_CreateFromBuffer(void *pixels, u32 widthTiles, u32 heightTiles, u32 tileBytes, u16 heapId);
extern struct Bmp *BMP_CreateFromVram(void *pixels, u32 widthTiles, u32 heightTiles, u32 tileBytes, u16 heapId);
extern void BMP_Delete(struct Bmp *bmp);
extern void *BMP_GetPixels(const struct Bmp *bmp);
extern u16 BMP_GetWidth(const struct Bmp *bmp);
extern u16 BMP_GetHeight(const struct Bmp *bmp);
extern u32 BMP_GetByteSize(const struct Bmp *bmp);
extern void BMP_CopyPixels(const struct Bmp *src, struct Bmp *dst);
extern struct Bmp *BMP_CreateFromArchive(u32 arcId, u32 memberId, u32 compressed, u32 heapId);
extern void BMP_InitFromCharData(struct Bmp *bmp, NNSG2dCharacterData *charData, u32 heapId);
extern u8 BMP_GetTileBytes(struct Bmp *bmp);
extern void BMP_Blit(struct Bmp *src, struct Bmp *dst, u32 srcX, u32 srcY, int dstX, int dstY, u32 w, u32 h, u16 colorKey);
extern void BMP_BlitPaletteOffset(struct Bmp *src, struct Bmp *dst, u32 srcX, u32 srcY, u32 dstX, u32 dstY, u32 w, u32 h,
                                  u16 colorKey, u16 paletteBase);
extern void BMP_FillRect(struct Bmp *bmp, u32 x, u32 y, u32 w, u16 h, u8 value);
extern void BMP_Clear(struct Bmp *bmp, u8 value);
extern void BMP_Blit4bpp(struct Bmp *src, struct Bmp *dst, s32 srcX, s32 srcY, s32 dstX, s32 dstY, u32 w, u32 h, u16 colorKey);
extern void BMP_Blit8bpp(struct Bmp *src, struct Bmp *dst, s32 srcX, s32 srcY, s32 dstX, s32 dstY, u32 w, u32 h, u16 colorKey);
extern void BMP_Blit4bppTo8bpp(struct Bmp *src, struct Bmp *dst, s32 srcX, s32 srcY, s32 dstX, s32 dstY, u32 w, u32 h,
                               u16 colorKey, u8 paletteBase);
extern void BMP_Blit4bppToVram(struct Bmp *src, struct Bmp *dst, u16 srcX, u16 srcY, s16 dstX, s16 dstY, u16 w, u16 h,
                               u16 colorKey);
extern void BMP_Blit8bppToVram(struct Bmp *src, struct Bmp *dst, u16 srcX, u16 srcY, s16 dstX, s16 dstY, u16 w, u16 h,
                               u16 colorKey);
extern void BMP_FillRect4bpp(struct Bmp *bmp, s32 x, s32 y, s32 w, u16 h, u32 value);
extern void BMP_FillRect8bpp(struct Bmp *bmp, s32 x, s32 y, s32 w, u16 h, u8 value);
extern void BMP_FillRect4bppVram(struct Bmp *bmp, s32 x, s32 y, s32 w, u16 h, u8 value);
extern void BMP_FillRect8bppVram(struct Bmp *bmp, s32 x, s32 y, s32 w, u16 h, u8 value);
extern struct Bmp *BMP_ConvertToLinear(struct Bmp *bmp, u32 keepCopy, u16 heapId);
typedef enum {
    SCFG_CPU_SPEED_1X = 0,
    SCFG_CPU_SPEED_2X = 1
} SCFGCpuSpeed;
struct BmpWin;
struct MsgBank;
typedef struct BmpMenuWork {
    union {
        const void *text;
        void *handle;
        u32 raw;
    } u;
    u32 value;
} BmpMenuWork;
struct BmpWin;
typedef struct PrintUtil {
    struct BmpWin *win;
    u8 transReq;
} PrintUtil;
typedef struct WinDat {
    u8 bgFrame;
    u8 x;
    u8 y;
    u8 palette;
    u16 charBase;
} WinDat;
struct BmpCursor;
struct GfFont;
typedef struct BmpMenuHeader {
    BmpMenuWork *items;
    struct BmpWin *win;
    u8 fontId;
    u8 numColumns;
    u8 itemsPerColumn;
    u8 lineSpacing : 4;
    u8 cursorMode : 2;
    u8 wrap : 2;
    u16 xPad;
    u16 lineHeight;
    u32 reserved10;
    PrintUtil *util;
    void *que;
    struct GfFont *fontH;
    u32 committed;
} BmpMenuHeader;
typedef struct BmpMenu {
    BmpMenuHeader header;
    struct BmpCursor *cursor;
    u32 cancelMask;
    u8 reserved2C;
    u8 selected;
    u8 colWidth;
    u8 originX;
    u8 originY;
    u8 xPad;
    u8 lineHeight;
    u8 movedDir;
    u16 heapId;
    u16 reserved36;
} BmpMenu;
extern BmpMenu *BMP_MENU_Create(const BmpMenuHeader *header, u8 originX, u8 originY, u8 startPos, u16 heapId, u32 cancelMask);
extern BmpMenu *BMP_MENU_Add(const BmpMenuHeader *header, u8 originX, u8 originY, u8 startPos, u16 heapId, u32 cancelMask);
extern void BMP_MENU_Delete(BmpMenu *menu, u8 *outSelected);
extern u32 BMP_MENU_ProcessInput(BmpMenu *menu);
extern int BMP_MENU_MoveCursor(BmpMenu *menu, u32 dir, u32 sfxId);
extern int BMP_MENU_StepSelection(BmpMenu *menu, u32 dir);
extern u32 BMP_MENU_GetMaxItemWidth(BmpMenu *menu);
extern void BMP_MENU_DrawItems(BmpMenu *menu);
extern void BMP_MENU_DrawCursor(BmpMenu *menu);
extern void BMP_MENU_GetItemPixelPos(BmpMenu *menu, u8 *outX, u8 *outY, u8 itemPos);
extern BmpMenu *BMP_MENU_CreateYesNo(const WinDat *winData, u16 tileBase, u8 palette, u8 startPos, u16 heapId);
extern u32 BMP_MENU_ProcessYesNo(BmpMenu *menu);
extern void BMP_MENU_DeleteYesNo(BmpMenu *menu);
struct BmpWin;
struct MsgBank;
struct U16Vec;
extern u8 BMP_MENUWORK_GetCharFileId(int index);
extern u8 BMP_MENUWORK_GetPlttFileId(int index);
extern void BMP_MENUWORK_LoadChar(u32 layer, u32 tileOffset, u32 frameId, u16 heapId);
extern void BMP_MENUWORK_LoadPltt(u32 layer, u32 palSlot, u32 frameId, u16 heapId);
extern void BMP_MENUWORK_LoadCharAndPltt(u32 layer, u32 tileOffset, u32 palSlot, u32 frameId, u16 heapId);
extern u32 BMP_MENUWORK_LoadFrameGfx(u32 layer, u32 palSlot, u32 frameId, u16 heapId);
extern void BMP_MENUWORK_FreeTileRun(int layer, u32 packedOffsets);
extern void BMP_MENUWORK_DrawFrame(u16 bgId, u8 x, u8 y, u8 width, u8 height, u32 palette, u16 tileBase);
extern void BMP_MENUWORK_DrawWindow(struct BmpWin *win, int commitMode, u16 tileBase, u32 palette);
extern void BMP_MENUWORK_DrawWindowEx(struct BmpWin *desc, u32 commitMode, u32 tileBase, u32 palette);
extern void BMP_MENUWORK_DrawWindowBorder(struct BmpWin *desc, u32 commitMode);
extern void *BMP_MENUWORK_Create(u32 count, u32 heapId);
extern u32 BMP_MENUWORK_Delete(void *items);
extern void BMP_MENUWORK_AddMsgItem(BmpMenuWork *items, struct MsgBank *bank, u32 msgId, u32 param, u32 heapId);
extern void BMP_MENUWORK_AddStrItem(BmpMenuWork *items, const struct U16Vec *src, u32 param, u32 heapId);
extern BmpMenuWork *BMP_MENUWORK_FindFreeEntry(BmpMenuWork *items, u32 *outTerminatorValue);
extern void BMP_MENUWORK_ReleaseItems(BmpMenuWork *items);
extern u32 BMP_MENUWORK_CountItems(BmpMenuWork *items);
struct Config;
extern void CONFIG_InitKeyControlTable(void);
extern void *CONFIG_Create(int heap_id);
extern void CONFIG_Copy(const struct Config *src, struct Config *dest);
extern void CONFIG_Init(struct Config *config);
extern unsigned int CONFIG_GetTextSpeed(const struct Config *config);
extern void CONFIG_SetTextSpeed(struct Config *config, unsigned int value);
extern unsigned int CONFIG_GetSoundMode(const struct Config *config);
extern void CONFIG_SetSoundMode(struct Config *config, unsigned int value);
extern unsigned int CONFIG_GetBattleScene(const struct Config *config);
extern void CONFIG_SetBattleScene(struct Config *config, unsigned int value);
extern unsigned int CONFIG_GetBattleStyle(const struct Config *config);
extern void CONFIG_SetBattleStyle(struct Config *config, unsigned int value);
extern int CONFIG_GetTextLanguage(const struct Config *config);
extern void CONFIG_SetTextLanguage(struct Config *config, unsigned int value);
extern void CONFIG_ApplyTextLanguage(const struct Config *config);
extern int CONFIG_GetButtonMode(const struct Config *config);
extern void CONFIG_SetButtonMode(struct Config *config, unsigned int value);
extern unsigned int CONFIG_GetBattleFlag(const struct Config *config);
extern void CONFIG_SetBattleFlag(struct Config *config, int enabled);
extern int MYSTATUS_GetSize(void);
struct TcbTask;
struct Proc;
struct GameSystem;
struct ProcData;
struct GameInitWork;
struct VecFx32;
struct GameData;
struct PlayerWork;
struct GameEvent;
struct GameComm;
struct CommPlayerSupport;
typedef struct VecFx32 {
    fx32 x, y, z;
} VecFx32;
typedef struct VecFx16 {
    fx16 x, y, z;
} VecFx16;
typedef union MtxFx22 {
    struct {
        fx32 _00, _01;
        fx32 _10, _11;
    };
    fx32 m[2][2];
    fx32 a[4];
} MtxFx22;
typedef union MtxFx33 {
    struct {
        fx32 _00, _01, _02;
        fx32 _10, _11, _12;
        fx32 _20, _21, _22;
    };
    fx32 m[3][3];
    fx32 a[9];
} MtxFx33;
typedef union MtxFx43 {
    struct {
        fx32 _00, _01, _02;
        fx32 _10, _11, _12;
        fx32 _20, _21, _22;
        fx32 _30, _31, _32;
    };
    fx32 m[4][3];
    fx32 a[12];
} MtxFx43;
typedef union MtxFx44 {
    struct {
        fx32 _00, _01, _02, _03;
        fx32 _10, _11, _12, _13;
        fx32 _20, _21, _22, _23;
        fx32 _30, _31, _32, _33;
    };
    fx32 m[4][4];
    fx32 a[16];
} MtxFx44;
typedef struct RailLocation {
    u16 railIndex;
    u8 type;
    u8 key;
    s16 widthGrid;
    u16 lineGrid;
} RailLocation;
typedef struct Location {
    u32 type;
    u16 zoneId;
    s16 exitId;
    s16 dir;
    u16 exitOffset;
    u32 posType;
    union {
        VecFx32 vec;
        RailLocation rail;
    } pos;
} Location;
typedef struct PlayerPosition {
    u32 x;
    u32 y;
    u32 z;
} PlayerPosition;
struct MyStatus {
    u16 name[8];
    u32 id;
    u32 profile_id;
    u8 nation;
    u8 area;
    u8 language;
    u8 rom_code;
    u8 trainer_view;
    u8 sex;
};
struct PlayerWork {
    unsigned short zoneId;
    unsigned short railZoneId;
    PlayerPosition position;
    RailLocation rail;
    unsigned short direction;
    unsigned char posType;
    unsigned char moveForm;
    unsigned short palaceZoneId;
    unsigned char pad1E[2];
    struct MyStatus status;
    unsigned int objectCode;
};
struct PlayTime;
struct PlayerLocationData;
struct Party;
struct Config;
struct SaveControl;
struct BagCursor;
struct GFLNetHandle;
struct WifiList;
struct BgmInfoTable;
struct MapMatrix;
struct BeaconStatus;
struct CalenderWork;
struct GameData {
    struct SaveControl *saveControl;
    struct PlayerWork playerWork[5];
    void *eventData;
    struct PlayerLocationData *situation;
    struct Location *startLocation;
    struct Location *entranceLocation;
    struct Location *specialLocation;
    struct Location *escapeLocation;
    struct Location warpLocation;
    struct BagCursor *mapMatrix;
    void *myItem;
    void *myParty;
    struct Config *config;
    u32 *boxManager;
    struct WifiList *wifiList;
    struct BgmInfoTable *bagCursor;
    void *occupyInfo;
    void *eventWork;
    struct MapMatrix *fieldWork;
    struct FieldSoundSystem *bgmInfo;
    void *moveModelSys;
    unsigned int lastBattleResult;
    unsigned int saveStatus;
    unsigned char season;
    unsigned char weatherId;
    unsigned char subscreenType;
    unsigned char fieldMenuCursor;
    unsigned char walkCount;
    unsigned char walkCountEnabled;
    unsigned char enterMode;
    unsigned char ownNetId;
    unsigned char intrudeCount;
    unsigned char intrudeId;
    unsigned char isSaving;
    unsigned char symbolMapFlag;
    unsigned char slotFlags[4];
    unsigned char battleRecSlot[4][0x10];
    unsigned char unionInfo[2][0x1E8];
    void *fieldGimmick;
    unsigned char rtcWork[4];
    unsigned char fieldSave[0x94];
    void *eventState;
    struct CommPlayerSupport *pmsWork;
    void *currentEvent;
    struct BeaconStatus *itemUseWork;
    struct CalenderWork *musicalWork;
    unsigned char saveSyncBlock[0x10];
    unsigned int listCursor;
    void *externalWork;
    struct PlayTime *playTime;
};
struct FieldSituation {
    int bgType;
    int bgAttr;
    unsigned char weather;
    unsigned char season;
    unsigned short zoneId;
    unsigned char hour;
    unsigned char minute;
};
struct BattleRngState {
    unsigned int words[6];
};
struct BattleTrainerData {
    unsigned int trainerId;
    unsigned int trainerType;
    unsigned int aiFlags;
    unsigned short itemIds[4];
    void *name;
    union {
        unsigned char winWord[8];
        unsigned short winWords[4];
    };
    union {
        unsigned char loseWord[8];
        unsigned short loseWords[4];
    };
};
struct BattleSetupParam {
    unsigned int competitor;
    unsigned int rule;
    struct FieldSituation fieldSituation;
    unsigned short bgmBattle;
    unsigned short bgmWin;
    struct GFLNetHandle *netHandle;
    unsigned char commPos;
    unsigned char netId;
    unsigned char multiMode;
    unsigned char ownsSlots;
    struct Party *party[4];
    void *playerStatus[4];
    unsigned char voiceFlags[4];
    struct BattleTrainerData *trainerData[4];
    struct GameData *gameData;
    struct Config *config;
    void *myItem;
    struct BagCursor *mapMatrix;
    void *zukanWork;
    void *trainerRecord;
    struct CommPlayerSupport *pmsWork;
    unsigned short limitTimeGame;
    unsigned short limitTimeCommand;
    unsigned char regulationRules[7];
    unsigned char recordEnabled;
    unsigned char badgeCount;
    unsigned char pad81;
    unsigned short statusFlags;
    unsigned short levelCap;
    unsigned short resultCount;
    int moneyDelta;
    unsigned int outcome;
    unsigned char resultValue[4];
    void *recordBuffer;
    unsigned int recordSize;
    struct BattleRngState rng;
    unsigned short hpSum;
    unsigned char turnCount;
    unsigned char stats[6];
    unsigned char won;
    unsigned char enemyFainted;
    unsigned char ownFainted;
    unsigned char moveUseTotal;
    union {
        unsigned char bitFlags;
        struct {
            unsigned char recordInvalid : 1;
            unsigned char recordComplete : 1;
            unsigned char hidePlayerNames : 1;
            unsigned char flagsRest : 5;
        } bits;
    };
    unsigned char resultFlags[6];
    unsigned char memberStatus[4][6];
    unsigned int hpPercent[4];
};
struct ScriptVm;
typedef int (*ScriptCmdFn)(struct ScriptVm *vm, void *user);
typedef int (*ScriptWaitFn)(struct ScriptVm *vm, void *user);
typedef int (*ScriptHookFn)(struct ScriptVm *vm, void *user, void *arg, u32 op);
typedef struct ScriptVmParams {
    u16 stackCap;
    u16 ringCap;
    const ScriptCmdFn *cmds;
    u32 cmdCount;
} ScriptVmParams;
typedef struct ScriptVm {
    ScriptVmParams params;
    u8 depth;
    u8 state;
    u8 cmpFlag;
    u8 pad0F;
    ScriptWaitFn wait;
    u8 *pc;
    uptr *stack;
    u32 *ring;
    void *user;
    ScriptHookFn hook;
    void *hookArg;
    void *data;
} ScriptVm;
struct ProcSys;
struct Proc;
struct MiscSave;
struct GameSystem;
struct GameInitWork;
struct BgmInfo;
struct GameComm;
struct GameEvent;
struct GameEvent;
typedef int (*GameEventFunc)(struct GameEvent *event, int *seq, void *work);
typedef struct GameEvent *(*GameEventCreatorFn)(struct GameSystem *gameSystem, void *arg);
struct GameSystem {
    u16 heapId;
    u8 pad02[2];
    struct GameInitWork *initParam;
    struct ProcSys *procSys;
    u32 procStatus;
    GameEventCreatorFn eventCreator;
    void *eventCreatorArg;
    struct GameEvent *event;
    struct GameData *gameData;
    void *fieldMap;
    struct GameComm *gameComm;
    u32 reserved;
    void *issSystem;
    u8 fieldMapState;
    u8 eventActive;
    u8 commBlocked;
    u8 netOffBySleep : 1;
    u8 unusedBits : 7;
};
struct GameEvent {
    struct GameEvent *parent;
    GameEventFunc func;
    int seq;
    void *work;
    struct GameSystem *gameSystem;
};
extern u32 GAMESYSTEM_CallIfSet(void (*func)(void));
extern void GAMESYSTEM_RandTwice(struct TcbTask *unused0, void *unused1);
extern void GAMESYSTEM_ApplyTamperPenalty(void);
extern void GAMESYSTEM_ProbeHeapCreate(void);
extern void GAMESYSTEM_ApplyTamperPenaltyRepeat(void);
extern u32 GAMESYSTEM_ProcInit(struct Proc *proc, u32 *seq, struct GameInitWork *initParam);
extern u32 GAMESYSTEM_ProcMain(struct Proc *proc, u32 *seq, struct GameInitWork *initParam, struct GameSystem *gameSystem);
extern u32 GAMESYSTEM_ProcEnd(struct Proc *proc, u32 *seq, struct GameInitWork *initParam, struct GameSystem *gameSystem);
extern struct GameInitWork *GAMESYSTEM_SetupInitWork(u32 mode, u16 zoneId, struct VecFx32 *position, int direction);
extern u32 GAMESYSTEM_GetWorkSize(void);
extern void GAMESYSTEM_Init(struct GameSystem *gameSystem, u16 heapId, struct GameInitWork *initParam);
extern void GAMESYSTEM_Exit(struct GameSystem *gameSystem);
extern void GAMESYSTEM_Setup(struct GameSystem *gameSystem, u16 heapId, struct GameInitWork *initParam);
extern int GAMESYSTEM_Main(struct GameSystem *gameSystem);
extern void GAMESYSTEM_UpdateAutoComm(struct GameSystem *gameSystem);
extern void GAMESYSTEM_Delete(struct GameSystem *gameSystem);
extern void GAMESYSTEM_SetEventCreator(struct GameSystem *gameSystem, GameEventCreatorFn creator, void *arg);
extern void GAMESYSTEM_UpdateEventActiveFlag(struct GameSystem *gameSystem);
extern void GAMESYSTEM_CallProc(struct GameSystem *gameSystem, u32 overlayId, const struct ProcData *procData, void *param);
extern void GAMESYSTEM_CallFieldProc(struct GameSystem *gameSystem);
extern int GAMESYSTEM_IsEventActive(struct GameSystem *gameSystem);
extern u32 GAMESYSTEM_GetProcStatus(const struct GameSystem *gameSystem);
extern struct GameData *GAMESYSTEM_GetGameData(const struct GameSystem *gameSystem);
extern struct PlayerWork *GAMESYSTEM_GetMyPlayerWork(const struct GameSystem *gameSystem);
extern struct GameEvent *GAMESYSTEM_GetEvent(const struct GameSystem *gameSystem);
extern void GAMESYSTEM_SetEvent(struct GameSystem *gameSystem, struct GameEvent *event);
extern void *GAMESYSTEM_GetFieldMap(const struct GameSystem *gameSystem);
extern void GAMESYSTEM_SetFieldMap(struct GameSystem *gameSystem, void *fieldMap);
extern u32 GAMESYSTEM_IsFieldMapActive(const struct GameSystem *gameSystem);
extern void GAMESYSTEM_SetFieldMapState(struct GameSystem *gameSystem, u32 state);
extern u8 GAMESYSTEM_GetFieldMapState(const struct GameSystem *gameSystem);
extern void *GAMESYSTEM_GetIssSystem(const struct GameSystem *gameSystem);
extern struct GameComm *GAMESYSTEM_GetGameComm(const struct GameSystem *gameSystem);
extern void GAMESYSTEM_SetCommBlocked(struct GameSystem *gameSystem, u32 blocked);
extern u8 GAMESYSTEM_IsCommBlocked(const struct GameSystem *gameSystem);
extern u32 GAMESYSTEM_IsAlwaysNetFlagSet(const struct GameSystem *gameSystem);
extern void GAMESYSTEM_SetAlwaysNetFlag(struct GameSystem *gameSystem, unsigned int on);
extern u32 GAMESYSTEM_CanStartAutoComm(struct GameSystem *gameSystem);
extern u32 GAMESYSTEM_TryStartAutoComm(struct GameSystem *gameSystem);
extern u32 GAMESYSTEM_IsNetOffBySleep(const struct GameSystem *gameSystem);
extern void GAMESYSTEM_ClearNetOffBySleep(struct GameSystem *gameSystem);
extern void GAMESYSTEM_OnSleep(void *arg);
extern void GAMESYSTEM_RegisterSleepCallback(struct GameSystem *gameSystem);
extern void GAMESYSTEM_ReleaseSleepCallback(struct GameSystem *gameSystem);
extern int GAMESYSTEM_IsSleepBlocked(void *arg);
extern void GAMESYSTEM_RegisterSleepCheck(struct GameSystem *gameSystem);
extern void GAMESYSTEM_ReleaseSleepCheck(struct GameSystem *gameSystem);
struct MsgBank;
struct Strbuf;
struct MsgFile;
struct MsgBankLoad;
extern struct MsgBank *MSGDATA_CreateFromArchive(u32 resident, u32 arcId, u16 fileId, u32 heapId);
extern u32 MSGDATA_Delete(struct MsgBank *bank);
extern struct MsgBank *MSGDATA_CreateFromMemory(const void *file, u32 heapId);
extern void MSGDATA_ReadString(struct MsgBank *bank, u32 index, struct Strbuf *dest);
extern void MSGDATA_DecryptStrbuf(struct Strbuf *str, u32 msgIndex);
extern u32 MSGDATA_DecryptUnits(u16 *str, u32 count, u32 msgIndex);
extern struct Strbuf *MSGDATA_AllocString(struct MsgBank *bank, u32 index);
extern u16 MSGDATA_GetMessageCount(const struct MsgBank *bank);
extern void MSGDATA_ReadUnits(struct MsgBank *bank, u32 msgIndex, u16 *str, u32 maxLen);
extern struct MsgFile *MSGDATA_LoadFileHeader(void *stream, u32 origin, u16 heapId);
extern void MSGDATA_LoadBank(struct MsgBankLoad *bank);
extern void MSGDATA_RefreshLanguage(struct MsgBank *bank);
extern s32 MSGDATA_GetLanguageIndex(const struct MsgFile *file);
extern void MSGDATA_SetLanguage(u8 languageId);
extern u8 MSGDATA_GetLanguage(void);
typedef struct Proc Proc;
typedef u32 (*ProcFunc)(struct Proc *proc, u32 *subSeq, void *procWork, void *work);
typedef struct ProcData {
    ProcFunc init;
    ProcFunc main;
    ProcFunc end;
} ProcData;
typedef struct Proc {
    const ProcData *data;
    u32 overlayId;
    u32 seq;
    u32 subSeq;
    void *procWork;
    void *work;
    struct Proc *prev;
    struct Proc *next;
} Proc;
typedef struct ProcSys {
    u16 heapId;
    u16 padding02;
    u32 unused04;
    Proc *current;
    u32 pushPending;
    u32 replacePending;
    u32 nextOverlayId;
    const ProcData *nextData;
    void *nextProcWork;
} ProcSys;
extern void PROCSYS_CreateGlobal(int heapId);
extern int PROCSYS_MainGlobal(void);
extern void PROCSYS_PushGlobal(u32 overlayId, const ProcData *data, void *procWork);
extern void PROCSYS_ReplaceGlobal(u32 overlayId, const ProcData *data, void *procWork);
extern void *PROCSYS_Create(int heapId);
extern unsigned int PROCSYS_Main(ProcSys *sys);
extern void PROCSYS_Delete(ProcSys *sys);
extern void PROCSYS_Push(ProcSys *sys, u32 overlayId, const ProcData *data, void *procWork);
extern ProcSys *PROCSYS_CreateInternal(int heapId);
extern Proc *PROCSYS_PushQueued(ProcSys *sys);
extern u32 PROCSYS_MainInternal(ProcSys *sys);
extern void PROCSYS_DeleteInternal(ProcSys *sys);
extern void PROCSYS_QueueReplace(ProcSys *sys, u32 overlayId, const ProcData *data, void *procWork);
extern void PROCSYS_PushInternal(ProcSys *sys, u32 overlayId, const ProcData *data, void *procWork);
extern Proc *PROCSYS_NewProc(u32 overlayId, const ProcData *data, void *procWork, u32 heapId);
extern void PROCSYS_FreeProc(Proc *proc);
extern void *PROCSYS_AllocProcWork(Proc *proc, u32 size, u32 heapId);
extern void PROCSYS_FreeProcWork(Proc *proc);
extern u32 PROCSYS_StepProc(Proc *proc);
struct Strbuf;
extern void STRBUF_SetEosChar(u16 eosChar);
extern struct Strbuf *STRBUF_Create(u32 capacity, u32 heapId);
extern void STRBUF_Delete(struct Strbuf *strbuf);
extern void STRBUF_Clear(struct Strbuf *strbuf);
extern void STRBUF_Copy(struct Strbuf *dst, struct Strbuf *src);
extern struct Strbuf *STRBUF_Clone(struct Strbuf *src, u32 heapId);
extern int STRBUF_IsEqual(struct Strbuf *lhs, struct Strbuf *rhs);
extern u16 STRBUF_GetLength(struct Strbuf *strbuf);
extern void STRBUF_Truncate(struct Strbuf *strbuf, u32 newLength);
extern void STRBUF_SetString(struct Strbuf *strbuf, const u16 *srcChars);
extern void STRBUF_SetStringN(struct Strbuf *strbuf, const u16 *srcChars, u32 charCount);
extern void STRBUF_SetChars(struct Strbuf *strbuf, const void *srcChars, u32 charCount);
extern void STRBUF_ToChars(struct Strbuf *strbuf, u16 *out, u32 maxChars);
extern u16 *STRBUF_GetChars(struct Strbuf *strbuf);
extern u16 STRBUF_GetEosChar(void);
extern void STRBUF_Append(struct Strbuf *dst, struct Strbuf *src);
extern void STRBUF_AppendChar(struct Strbuf *strbuf, u16 ch);
struct SystemData;
struct MyStatus;
struct Config;
struct PlayTime;
struct MyStatusHolder;
extern u32 SYSTEM_DATA_GetSize(void);
extern void SYSTEM_DATA_Init(struct SystemData *sys_data);
extern struct MyStatus *SYSTEM_DATA_GetMyStatus(void *save);
extern struct Config *SYSTEM_DATA_GetConfig(void *save);
extern struct PlayTime *SYSTEM_DATA_GetPlayTime(void *save);
extern u8 SYSTEM_DATA_IsActive(void *save);
extern void SYSTEM_DATA_SetActive(void *save);
extern void SYSTEM_DATA_ClearActive(void *save);
extern int SYSTEM_DATA_IsMarked(void *save, u32 index);
extern void SYSTEM_DATA_SetMark(void *save, u32 index);
extern void SYSTEM_DATA_ClearMark(void *save, u32 index);
extern u32 *SYSTEM_DATA_GetWordSlot(void *save, u32 index);
extern void SYSTEM_DATA_SetMyStatus(void *save, const struct MyStatusHolder *src);
extern void SYSTEM_DATA_CopyMyStatus(void *save, struct MyStatusHolder *dest);
struct ZoneHeader;
struct AreaData;
struct Location;
struct EventWork;
extern void ZONEDATA_Init(u16 heap);
extern void ZONEDATA_Exit(void);
extern void ZONEDATA_SetChangeZoneEnable(u32 index, u8 on);
extern u16 ZONEDATA_GetChangedZoneId(u32 key);
extern struct ZoneHeader *ZONEDATA_GetHeader(u32 id);
extern u32 ZONEDATA_IsChangedZoneInTable(u32 id, const u16 *table, int count);
extern u16 ZONEDATA_GetAreaId(u32 id);
extern u32 ZONEDATA_GetMatrixId(u32 id);
extern u32 ZONEDATA_GetMapType(u32 id);
extern u32 ZONEDATA_GetScriptArcId(u32 id);
extern u32 ZONEDATA_GetMsgArcId(u32 id);
extern void ZONEDATA_GetStartPos(u32 id, VecFx32 *out);
extern void ZONEDATA_GetStartRailPos(u32 id, VecFx32 *out);
extern u8 ZONEDATA_GetMapChangeType(u32 id);
extern u8 ZONEDATA_GetCameraId(u32 id);
extern u32 ZONEDATA_GetCameraAreaId(u32 id);
extern u32 ZONEDATA_GetBgmId(u32 id, u32 which);
extern u32 ZONEDATA_GetWeatherId(u32 id);
extern u32 ZONEDATA_IsBikeEnabled(u32 id);
extern u32 ZONEDATA_IsRideBgmEnabled(u32 id);
extern u32 ZONEDATA_IsFlyEnabled(u32 id);
extern u32 ZONEDATA_IsWeatherEnabled(u32 id);
extern u32 ZONEDATA_IsPalaceEnabled(u32 id);
extern int ZONEDATA_IsRailMap(u32 zoneId);
extern int ZONEDATA_HasSpecialKind(int zoneId);
extern int ZONEDATA_GetSpecialKind(u16 key);
extern u32 ZONEDATA_IsUnionRoom(u32 id);
extern u32 ZONEDATA_IsZone96Pair(u32 id);
extern u32 ZONEDATA_IsZone4BPair(u32 id);
extern u32 ZONEDATA_IsZone34(u32 id);
extern u32 ZONEDATA_IsNoGameEventZone(u32 id);
extern u32 ZONEDATA_IsEntralink(u32 id);
extern int ZONEDATA_IsZoneGroup118To13C(u32 key);
extern u32 ZONEDATA_IsZoneGroup118To120(u32 id);
extern u32 ZONEDATA_IsRawZoneGroup121To13C(u32 id);
extern int ZONEDATA_IsZoneInTableDFC0(int zoneId);
extern int ZONEDATA_IsZoneInTableDFEC(u16 zoneId);
extern u32 ZONEDATA_IsZone4E(u32 id);
extern u32 ZONEDATA_IsNormalFieldZone(u32 id);
extern u32 ZONEDATA_GetParentZoneId(u32 id);
extern u32 ZONEDATA_GetPlaceNameId(u32 id);
extern u32 ZONEDATA_GetPlaceNameWindow(u32 id);
extern u32 ZONEDATA_IsFieldMatrix(u32 id);
extern u32 ZONEDATA_IsSameMatrixGroup(u32 a, u32 b);
extern u32 ZONEDATA_GetEncountId(u32 id);
extern u32 ZONEDATA_GetEventDataId(u32 id);
extern u8 ZONEDATA_GetFieldEffectSetId(u32 id);
extern u32 ZONEDATA_GetFogId(u32 id);
extern u32 ZONEDATA_GetLightId(u32 id);
extern u32 ZONEDATA_GetFieldSkillMapEffect(u32 id);
extern int ZONEDATA_GetSecondSpecialKind(u16 key);
extern u8 ZONEDATA_GetExpObjSetId(u32 id);
extern u32 ZONEDATA_IsZoneInTableDFDC(u32 id);
extern u32 ZONEDATA_IsZoneInTableDFB8(u32 id);
extern u32 ZONEDATA_IsRawZoneF6(u32 id);
extern u32 ZONEDATA_IsRawZoneF7(u32 id);
extern u32 ZONEDATA_IsZoneInTableDFD2(u32 id);
extern u32 ZONEDATA_IsRawZoneGroup4CTo69(u32 id);
extern u32 ZONEDATA_IsRawZone176Or17A(u32 id);
extern u8 ZONEDATA_GetMapSubType(u32 id);
extern u32 ZONEDATA_IsParentZoneD6(u16 id);
extern void *ZONEDATA_CreateAreaData(u16 heapId, u16 areaId, u32 season);
extern u32 ZONEDATA_DeleteAreaData(struct AreaData *areaData);
extern u16 ZONEDATA_GetAreaTexSetId(const struct AreaData *areaData);
extern u32 ZONEDATA_GetAreaItaAnimeId(const struct AreaData *areaData);
extern u32 ZONEDATA_GetAreaItpAnimeId(const struct AreaData *areaData);
extern u8 ZONEDATA_GetAreaInnerOuter(const struct AreaData *areaData);
extern u8 ZONEDATA_GetAreaLightType(const struct AreaData *areaData);
extern u8 ZONEDATA_GetAreaEdgeMarkType(const struct AreaData *areaData);
extern u8 ZONEDATA_GetAreaBillboardColor(const struct AreaData *areaData);
extern u32 ZONEDATA_IsSeasonArea(u32 areaId);
extern void ZONEDATA_InitLocation(struct Location *loc);
extern void ZONEDATA_SetExitLocation(struct Location *loc, u16 zoneId, u16 exitId, u16 dir, u16 exitOffset, u32 x, u32 y,
                                     u32 z);
extern void ZONEDATA_SetExitRailLocation(struct Location *loc, u16 zoneId, int exitId, u16 dir, u16 exitOffset, u16 railIndex,
                                         u16 lineGrid, s16 widthGrid);
extern void ZONEDATA_SetExitLocationIdOnly(struct Location *loc, u16 zoneId, u16 exitId, u16 exitOffset);
extern void ZONEDATA_SetDirectLocation(struct Location *loc, s32 zoneId, s16 dir, u32 x, u32 y, u32 z);
extern void ZONEDATA_SetDirectRailLocation(struct Location *loc, int zoneId, int dir, u16 railIndex, u16 lineGrid,
                                           s16 widthGrid);
extern int ZONEDATA_GetLocationPosType(const struct Location *loc);
extern void ZONEDATA_GetLocationVec(const struct Location *loc, VecFx32 *out);
extern void ZONEDATA_SetLocationVec(struct Location *loc, const VecFx32 *vec);
extern void ZONEDATA_SetZoneStartLocation(struct Location *loc, int zoneId);
extern void ZONEDATA_SetGameStartLocation(struct Location *loc);
extern u32 ZONEDATA_ExitDirToDir(u32 exitDir);
extern u32 ZONEDATA_DirToExitDir(u32 dir);
extern u32 ZONEDATA_GetEventWorkSize(void);
extern void ZONEDATA_InitEventWork(struct EventWork *ev);
extern u32 ZONEDATA_CheckEventFlag(struct EventWork *ev, s32 flagId);
extern void ZONEDATA_SetEventFlag(struct EventWork *ev, int flagId);
extern void ZONEDATA_ResetEventFlag(struct EventWork *ev, int flagId);
extern void ZONEDATA_ResetEventFlagRange(struct EventWork *ev, int firstFlagId, int lastFlagId);
extern u8 *ZONEDATA_GetEventFlagAddress(struct EventWork *ev, u32 flagId);
extern u16 *ZONEDATA_GetEventWorkAddress(struct EventWork *ev, u32 workId);
extern void ZONEDATA_ClearEventWorkRange(struct EventWork *ev, u32 firstWorkId, u32 endWorkId);
extern void ZONEDATA_ClearTimeFlags(struct EventWork *ev);
extern u8 ZONEDATA_PopTimeFlagsCleared(struct EventWork *ev);
extern u8 ZONEDATA_DirToRailKey(int dir);
struct SaveOutsideWork {
    u32 magic;
    u32 counter;
    u16 crc;
    u8 payload[0x368];
    u32 state;
    u8 loaded;
    u8 phase;
    u8 copyIndex;
    u8 pad37B;
    u16 token;
    u16 pad37E;
};
typedef struct SaveOutsideWork SaveOutsideWork;
extern void *SAVE_OUTSIDE_Load(u32 heap);
extern void SAVE_OUTSIDE_Free(void *p);
extern void SAVE_OUTSIDE_Prepare(SaveOutsideWork *work);
extern int SAVE_OUTSIDE_WriteAsync(SaveOutsideWork *work);
extern u8 SAVE_OUTSIDE_IsLoaded(SaveOutsideWork *work);
extern int SAVE_OUTSIDE_IsCorrupt(SaveOutsideWork *work);
extern void *SAVE_OUTSIDE_GetPayload(SaveOutsideWork *work);
extern void SAVE_OUTSIDE_CopyPayload(SaveOutsideWork *work, void *ctrl);
extern void SAVE_OUTSIDE_ClearFlash(u32 heap);
extern u8 SAVE_OUTSIDE_IsLoaded(struct SaveOutsideWork *p);
extern void SAVE_OUTSIDE_CopyPayload(struct SaveOutsideWork *p, void *ctrl);
struct SaveOutsideWork;
struct VecFx32;
union TouchHitTable;
struct ActorInitParam;
struct ClactSysInit;
struct ClactVec2;
struct G3dUtil;
struct G3dUtilSetup;
struct LightSetDesc;
struct LightSlotValue;
struct PlayerLocationData;
struct Unit;
struct PrintQueue;
struct Bmp;
struct GfFont;
struct Strbuf;
struct PrintCtx;
struct TextPrinter;
struct BmpWin;
struct Tcbl;
struct TcblTask;
struct Strbuf;
struct WordSet;
struct WordTag;
typedef struct Strbuf {
    u16 capacity;
    u16 length;
    u32 magic;
    u16 chars[1];
} Strbuf;
struct WordTag {
    u8 reserved00[3];
    u8 grammarCase : 7;
    u8 isSingular : 1;
    u8 addsMarker;
};
struct WordSlot {
    struct WordTag tag;
    struct Strbuf *text;
};
struct WordSet {
    u32 slotCount;
    u32 heapId;
    struct WordSlot *slots;
    struct Strbuf *scratch;
};
struct ArcFile;
typedef u8 (*PrintCallback)(u32 arg);
struct FontInfo {
    u8 fontType;
    u8 lineHeight;
    u16 nullGlyphIndex;
    u8 defaultLeft;
    u8 defaultGlyphWidth;
    u8 defaultCharWidth;
    u8 encoding;
    u32 glyphBlockOffset;
    u32 widthBlockOffset;
    u32 mapBlockOffset;
};
struct GlyphInfo {
    u8 cellWidth;
    u8 cellHeight;
    u16 cellSize;
    s8 baseline;
    u8 maxCharWidth;
    u8 bitsPerPixel;
    u8 flags;
};
struct GlyphWidthTable {
    u8 defaultWidths[3];
    u8 pad3;
    u32 classOffset;
    u32 hashOffset;
    u32 chainOffset;
};
struct GfFont;
typedef void (*GlyphReadFunc)(const struct GfFont *font, u32 glyphIndex, void *dst, u8 *metrics);
typedef void (*GlyphDecodeFunc)(const u8 *src, u32 lastGroupBits, u16 *dst);
typedef u32 (*CharWidthFunc)(struct GfFont *font, u32 glyphIndex);
struct GfFont {
    u32 format;
    GlyphReadFunc readGlyph;
    GlyphDecodeFunc decodeGlyph;
    u8 *glyphData;
    u8 pad10[0x40];
    struct ArcFile *arc;
    u32 fileId;
    struct FontInfo info;
    CharWidthFunc getCharWidth;
    u16 missingGlyphIndex;
    u8 isFixedWidth;
    u8 pad73;
    struct GlyphInfo glyph;
    u16 lastGroupBits;
    u8 tilesWide;
    u8 tilesHigh;
    u32 arcBase;
    struct GlyphWidthTable *widthTable;
    u8 *charMap;
    u32 glyphDataOffset;
    void *scratch;
};
extern void PRINTSYS_Init(u32 heap);
extern struct PrintQueue *PRINTSYS_QUE_Create(u32 heap);
extern struct PrintQueue *PRINTSYS_QUE_CreateEx(u16 bufSize, u32 heap);
extern void PRINTSYS_QUE_Delete(struct PrintQueue *queue);
extern void PRINTSYS_QUE_SetForceQueue(struct PrintQueue *queue, u32 forceQueue);
extern void PRINTSYS_QUE_SetLimitTick(struct PrintQueue *queue, u32 tickLow, u32 tickHigh);
extern u32 PRINTSYS_QUE_Main(struct PrintQueue *queue);
extern u32 PRINTSYS_QUE_IsFinished(const struct PrintQueue *queue);
extern u32 PRINTSYS_QUE_IsExistTarget(struct PrintQueue *queue, struct Bmp *bmp);
extern void PRINTSYS_QUE_Clear(struct PrintQueue *queue);
extern void PRINTSYS_PrintQue(void *queue, struct Bmp *bmp, u32 x, s16 y, void *str, struct GfFont *font);
extern void PRINTSYS_PrintQueColor(struct PrintQueue *queue, struct Bmp *bmp, u32 x, s16 y, struct Strbuf *str,
                                   struct GfFont *font, u16 color);
extern void PRINTSYS_SubmitJob(struct PrintQueue *queue, struct PrintCtx *job, struct Strbuf *str);
extern void PRINTSYS_Print(struct Bmp *bmp, s16 x, s16 y, struct Strbuf *str, struct GfFont *font);
extern void PRINTSYS_PrintColor(struct Bmp *bmp, u32 x, s16 y, struct Strbuf *str, struct GfFont *font, u16 color);
extern void PRINTSYS_SetupJob(struct PrintCtx *job, struct GfFont *font, struct Bmp *bmp, u32 x, s16 y);
extern void PRINTSYS_SetJobColor(struct PrintCtx *job, u16 color);
extern void PRINTSYS_RunJob(struct PrintCtx *job, struct Strbuf *str);
extern u16 *PRINTSYS_PrintStep(struct PrintCtx *job, u16 *cursor, u32 stopAtPause);
extern void PRINTSYS_PutGlyph4bpp(struct Bmp *bmp, s32 x, s32 y, struct GfFont *font, u16 code, const u8 *glyphInfo);
extern void PRINTSYS_PutGlyph8bpp(struct Bmp *bmp, s32 x, s32 y, struct GfFont *font, u16 code, const u8 *glyphInfo);
extern u16 *PRINTSYS_ProcGeneralTag(struct PrintCtx *job, u16 *cursor);
extern u16 *PRINTSYS_ProcColorTag(struct PrintCtx *job, u16 *cursor);
extern struct TextPrinter *PRINTSYS_PrintStream(struct BmpWin *win, s16 x, s16 y, struct Strbuf *str, struct GfFont *font,
                                                s32 wait, struct Tcbl *tcbl, u32 priority, u16 heap, u16 fillColor);
extern struct TextPrinter *PRINTSYS_PrintStreamCallBack(struct BmpWin *win, s16 x, s16 y, struct Strbuf *str,
                                                        struct GfFont *font, s32 wait, struct Tcbl *tcbl, u32 priority,
                                                        u32 heap, u16 fillColor, PrintCallback callback);
extern void PRINTSYS_SplitWait(int wait, u8 *speed);
extern void PRINTSYS_PrintStreamStop(struct TextPrinter *printer);
extern void PRINTSYS_PrintStreamRun(struct TextPrinter *printer);
extern u32 PRINTSYS_PrintStreamGetState(const struct TextPrinter *printer);
extern u32 PRINTSYS_PrintStreamGetWaitKind(const struct TextPrinter *printer);
extern void PRINTSYS_PrintStreamReleasePause(struct TextPrinter *printer);
extern void PRINTSYS_PrintStreamDelete(struct TextPrinter *printer);
extern void PRINTSYS_PrintStreamShortWait(struct TextPrinter *printer, s32 wait);
extern void PRINTSYS_PrintStreamSetSpeed(struct TextPrinter *printer, s32 wait);
extern void PRINTSYS_PrintStreamResetSpeed(struct TextPrinter *printer);
extern u32 PRINTSYS_PrintStreamIsOverrideSpeed(const struct TextPrinter *printer);
extern void PRINTSYS_Task(struct TcblTask *task, void *work);
extern void PRINTSYS_Apply(struct TextPrinter *printer);
extern u32 PRINTSYS_MeasureTextWidth(u16 *cursor, struct GfFont *font, u32 spacing, u16 **next);
extern u32 PRINTSYS_CountLine(struct Strbuf *text);
extern u32 PRINTSYS_MeasureWidestLine(struct Strbuf *text, struct GfFont *font, u32 spacing);
extern u32 PRINTSYS_InitCallerSuppliedArray(struct Strbuf *text, struct GfFont *font, u32 spacing, u32 *widths, u32 maxLines);
extern u32 PRINTSYS_CopyLine(struct Strbuf *src, struct Strbuf *dst, u32 lineNumber);
extern u32 PRINTSYS_CountLines(struct Strbuf *text, struct GfFont *font);
extern u32 PRINTSYS_CountControlTag(struct Strbuf *text);
extern u32 PRINTSYS_SearchIndex(struct Strbuf *text, u8 markerId);
extern u32 PRINTSYS_MeasureText(struct Strbuf *text, u8 markerId, struct GfFont *font, u32 spacing);
extern u32 PRINTSYS_GetTagChar(void);
extern u32 PRINTSYS_IsWordSlotTag(const u16 *tag);
extern u32 PRINTSYS_GetTagGroup(const u16 *tag);
extern void PRINTSYS_AppendTag(struct Strbuf *text, u32 group, u32 kind, u16 paramCount, const u16 *params);
extern u32 PRINTSYS_GetTagKind(const u16 *tag);
extern u32 PRINTSYS_GetTagParam(const u16 *tag, u32 paramIndex);
extern u16 *PRINTSYS_SkipTag(u16 *tag);
extern u32 PRINTSYS_GetAlignedSize(struct Strbuf *text);
extern u32 PRINTSYS_GetAllocSize(struct Strbuf *text);
extern u32 PRINTSYS_GetQueueFreeSpace(const struct PrintQueue *queue);
extern void PRINTSYS_EnqueuePrint(struct PrintQueue *queue, struct PrintCtx *job, struct Strbuf *text);
extern void *PRINTSYS_Copy(struct PrintQueue *queue, const u8 *src, u16 length, u16 unit);
extern struct PrintCtx *PRINTSYS_GetNextRecord(struct PrintQueue *queue, struct PrintCtx *job);
typedef enum GXVRam {
    GX_VRAM_NONE = 0x0000,
    GX_VRAM_A    = 0x0001,
    GX_VRAM_B    = 0x0002,
    GX_VRAM_C    = 0x0004,
    GX_VRAM_D    = 0x0008,
    GX_VRAM_E    = 0x0010,
    GX_VRAM_F    = 0x0020,
    GX_VRAM_G    = 0x0040,
    GX_VRAM_H    = 0x0080,
    GX_VRAM_I    = 0x0100
} GXVRam;
typedef enum GXDispSelect {
    GX_DISP_SELECT_SUB_MAIN = 0,
    GX_DISP_SELECT_MAIN_SUB = 1
} GXDispSelect;
typedef enum GXBGColorMode {
    GX_BG_COLORMODE_16  = 0,
    GX_BG_COLORMODE_256 = 1
} GXBGColorMode;
typedef enum GXBGAreaOver {
    GX_BG_AREAOVER_REPEAT = 0,
    GX_BG_AREAOVER_XLU    = 1
} GXBGAreaOver;
typedef enum GXBGExtPltt {
    GX_BG_EXTPLTT_01 = 0,
    GX_BG_EXTPLTT_23 = 1
} GXBGExtPltt;
typedef enum GXBGCharBase {
    GX_BG_CHARBASE_0x00000 = 0,
    GX_BG_CHARBASE_0x04000,
    GX_BG_CHARBASE_0x08000,
    GX_BG_CHARBASE_0x0c000,
    GX_BG_CHARBASE_0x10000,
    GX_BG_CHARBASE_0x14000,
    GX_BG_CHARBASE_0x18000,
    GX_BG_CHARBASE_0x1c000,
    GX_BG_CHARBASE_0x20000,
    GX_BG_CHARBASE_0x24000,
    GX_BG_CHARBASE_0x28000,
    GX_BG_CHARBASE_0x2c000,
    GX_BG_CHARBASE_0x30000,
    GX_BG_CHARBASE_0x34000,
    GX_BG_CHARBASE_0x38000,
    GX_BG_CHARBASE_0x3c000
} GXBGCharBase;
typedef enum GXBGScrBase {
    GX_BG_SCRBASE_0x0000 = 0,
    GX_BG_SCRBASE_0x0800,
    GX_BG_SCRBASE_0x1000,
    GX_BG_SCRBASE_0x1800,
    GX_BG_SCRBASE_0x2000,
    GX_BG_SCRBASE_0x2800,
    GX_BG_SCRBASE_0x3000,
    GX_BG_SCRBASE_0x3800,
    GX_BG_SCRBASE_0x4000,
    GX_BG_SCRBASE_0x4800,
    GX_BG_SCRBASE_0x5000,
    GX_BG_SCRBASE_0x5800,
    GX_BG_SCRBASE_0x6000,
    GX_BG_SCRBASE_0x6800,
    GX_BG_SCRBASE_0x7000,
    GX_BG_SCRBASE_0x7800,
    GX_BG_SCRBASE_0x8000,
    GX_BG_SCRBASE_0x8800,
    GX_BG_SCRBASE_0x9000,
    GX_BG_SCRBASE_0x9800,
    GX_BG_SCRBASE_0xa000,
    GX_BG_SCRBASE_0xa800,
    GX_BG_SCRBASE_0xb000,
    GX_BG_SCRBASE_0xb800,
    GX_BG_SCRBASE_0xc000,
    GX_BG_SCRBASE_0xc800,
    GX_BG_SCRBASE_0xd000,
    GX_BG_SCRBASE_0xd800,
    GX_BG_SCRBASE_0xe000,
    GX_BG_SCRBASE_0xe800,
    GX_BG_SCRBASE_0xf000,
    GX_BG_SCRBASE_0xf800
} GXBGScrBase;
typedef enum GXBGScrSizeText {
    GX_BG_SCRSIZE_TEXT_256x256 = 0,
    GX_BG_SCRSIZE_TEXT_512x256,
    GX_BG_SCRSIZE_TEXT_256x512,
    GX_BG_SCRSIZE_TEXT_512x512
} GXBGScrSizeText;
typedef enum GXOBJVRamModeChar {
    GX_OBJVRAMMODE_CHAR_2D      = 0x00000000,
    GX_OBJVRAMMODE_CHAR_1D_32K  = 0x00000010,
    GX_OBJVRAMMODE_CHAR_1D_64K  = 0x00100010,
    GX_OBJVRAMMODE_CHAR_1D_128K = 0x00200010,
    GX_OBJVRAMMODE_CHAR_1D_256K = 0x00300010
} GXOBJVRamModeChar;
typedef enum GXPolygonMode {
    GX_POLYGONMODE_MODULATE = 0,
    GX_POLYGONMODE_DECAL    = 1,
    GX_POLYGONMODE_TOON     = 2,
    GX_POLYGONMODE_SHADOW   = 3
} GXPolygonMode;
typedef enum GXCull {
    GX_CULL_ALL   = 0,
    GX_CULL_FRONT = 1,
    GX_CULL_BACK  = 2,
    GX_CULL_NONE  = 3
} GXCull;
typedef enum GXShading {
    GX_SHADING_TOON      = 0,
    GX_SHADING_HIGHLIGHT = 1
} GXShading;
typedef enum GXFogBlend {
    GX_FOGBLEND_COLOR_ALPHA = 0,
    GX_FOGBLEND_ALPHA       = 1
} GXFogBlend;
typedef enum GXFogSlope {
    GX_FOGSLOPE_0x0400 = 0,
    GX_FOGSLOPE_0x0200,
    GX_FOGSLOPE_0x0100,
    GX_FOGSLOPE_0x0080,
    GX_FOGSLOPE_0x0040,
    GX_FOGSLOPE_0x0020,
    GX_FOGSLOPE_0x0010,
    GX_FOGSLOPE_0x0008,
    GX_FOGSLOPE_0x0004,
    GX_FOGSLOPE_0x0002,
    GX_FOGSLOPE_0x0001
} GXFogSlope;
typedef enum GXTexFmt {
    GX_TEXFMT_NONE    = 0,
    GX_TEXFMT_A3I5    = 1,
    GX_TEXFMT_PLTT4   = 2,
    GX_TEXFMT_PLTT16  = 3,
    GX_TEXFMT_PLTT256 = 4,
    GX_TEXFMT_COMP4x4 = 5,
    GX_TEXFMT_A5I3    = 6,
    GX_TEXFMT_DIRECT  = 7
} GXTexFmt;
typedef enum GXTexSizeS {
    GX_TEXSIZE_S8 = 0,
    GX_TEXSIZE_S16,
    GX_TEXSIZE_S32,
    GX_TEXSIZE_S64,
    GX_TEXSIZE_S128,
    GX_TEXSIZE_S256,
    GX_TEXSIZE_S512,
    GX_TEXSIZE_S1024
} GXTexSizeS;
typedef enum GXTexSizeT {
    GX_TEXSIZE_T8 = 0,
    GX_TEXSIZE_T16,
    GX_TEXSIZE_T32,
    GX_TEXSIZE_T64,
    GX_TEXSIZE_T128,
    GX_TEXSIZE_T256,
    GX_TEXSIZE_T512,
    GX_TEXSIZE_T1024
} GXTexSizeT;
typedef enum GXTexRepeat {
    GX_TEXREPEAT_NONE = 0,
    GX_TEXREPEAT_S    = 1,
    GX_TEXREPEAT_T    = 2,
    GX_TEXREPEAT_ST   = 3
} GXTexRepeat;
typedef enum GXTexFlip {
    GX_TEXFLIP_NONE = 0,
    GX_TEXFLIP_S    = 1,
    GX_TEXFLIP_T    = 2,
    GX_TEXFLIP_ST   = 3
} GXTexFlip;
typedef enum GXTexGen {
    GX_TEXGEN_NONE     = 0,
    GX_TEXGEN_TEXCOORD = 1,
    GX_TEXGEN_NORMAL   = 2,
    GX_TEXGEN_VERTEX   = 3
} GXTexGen;
typedef enum GXTexPlttColor0 {
    GX_TEXPLTTCOLOR0_USE  = 0,
    GX_TEXPLTTCOLOR0_TRNS = 1
} GXTexPlttColor0;
typedef union GXOamAttr {
    struct {
        u16 attr0;
        u16 attr1;
        u16 attr2;
        u16 attr3;
    };
    struct {
        u32 attr01;
        u32 attr23;
    };
    struct {
        u32 y : 8;
        u32 rsMode : 2;
        u32 objMode : 2;
        u32 mosaic : 1;
        u32 colorMode : 1;
        u32 shape : 2;
        u32 x : 9;
        u32 rsParam : 5;
        u32 size : 2;
        u32 charNo : 10;
        u32 priority : 2;
        u32 cParam : 4;
        u32 _3 : 16;
    };
    struct {
        u32 _0 : 28;
        u32 flipH : 1;
        u32 flipV : 1;
        u32 _1 : 2;
        u32 _2 : 2;
        u32 _4 : 16;
    };
} GXOamAttr;
typedef struct GX_VRAMCnt_ {
    u16 lcdc;
    u16 bg;
    u16 obj;
    u16 arm7;
    u16 tex;
    u16 texPltt;
    u16 clrImg;
    u16 bgExtPltt;
    u16 objExtPltt;
    u16 sub_bg;
    u16 sub_obj;
    u16 sub_bgExtPltt;
    u16 sub_objExtPltt;
} GX_VRAMCnt_;
typedef struct GX_State {
    GX_VRAMCnt_ vramCnt;
} GX_State;
typedef struct DispConfig DispConfig;
typedef struct BgTemplate BgTemplate;
struct DispConfig {
    u32 dispMode;
    u32 bgMode;
    u32 subBgMode;
    u32 bg0As;
};
struct BgTemplate {
    u32 scrollX;
    u32 scrollY;
    u32 bufSize;
    u32 baseTile;
    u8 screenSize;
    u8 colorMode;
    u8 screenBase;
    u8 charBase;
    u32 tileDataSize;
    u8 extPltt;
    u8 priority;
    u8 areaOver;
    u8 pad_1b;
    u32 mosaic;
};
struct DispVram {
    GXVRam main_bg;
    GXVRam main_bg_expltt;
    GXVRam sub_bg;
    GXVRam sub_bg_expltt;
    GXVRam main_obj;
    GXVRam main_obj_expltt;
    GXVRam sub_obj;
    GXVRam sub_obj_expltt;
    GXVRam teximage;
    GXVRam texpltt;
    GXOBJVRamModeChar main_mapping;
    GXOBJVRamModeChar sub_mapping;
};
typedef struct TitleDemoCapture {
    struct TcblSystem *taskList;
    struct TcbTask *vblankTask;
    u16 captureEva;
    u16 captureEvb;
} TitleDemoCapture;
typedef char TitleDemoCapture_SizeCheck[(sizeof(void *) != 4 || ((sizeof(TitleDemoCapture) == 0xC))) ? 1 : -1];
typedef struct TitleDemoLogo {
    struct BmpWin *textWindow;
    struct Bmp *textBitmap;
    struct BmpWin *textWindowCopy;
    u8 windowDirty;
    u8 pad0D[3];
    u32 ready;
    struct GfFont *font;
    struct PrintQueue *printer;
    u8 pad1C[4];
    struct MsgBank *msgBank;
    struct Strbuf *titleText;
    int bgScroll;
} TitleDemoLogo;
typedef char TitleDemoLogo_SizeCheck[(sizeof(void *) != 4 || ((sizeof(TitleDemoLogo) == 0x2C))) ? 1 : -1];
typedef struct TitleDemo3d {
    struct G3dUtil *renderer;
    u16 modelId;
    u16 pad06;
    void *lightSet;
    struct IcaAnime *anime;
    void *camera;
} TitleDemo3d;
typedef char TitleDemo3d_SizeCheck[(sizeof(void *) != 4 || ((sizeof(TitleDemo3d) == 0x14))) ? 1 : -1];
typedef struct TitleDemoSprites {
    struct Unit *unit;
    struct ClactActor *actor;
    u8 pad08[0x24];
    int paletteRes;
    int charRes;
    int cellRes;
} TitleDemoSprites;
typedef char TitleDemoSprites_SizeCheck[(sizeof(void *) != 4 || ((sizeof(TitleDemoSprites) == 0x38))) ? 1 : -1];
typedef struct TitleDemoWork {
    u16 state;
    u16 heapId;
    u32 result;
    TitleDemoCapture capture;
    TitleDemoLogo logo;
    TitleDemo3d demo3d;
    TitleDemoSprites sprites;
    u32 frameCount;
    u32 fanfareHandle;
    u32 phase;
} TitleDemoWork;
typedef char TitleDemoWork_SizeCheck[(sizeof(void *) != 4 || ((sizeof(TitleDemoWork) == 0x98))) ? 1 : -1];
typedef struct StartMenuWindow {
    void *window;
    u8 textPending;
} StartMenuWindow;
typedef struct StartMenuOv199Args {
    u32 reserved0[2];
    u32 selection;
    u32 reserved1;
    u32 fromTitleMenu;
} StartMenuOv199Args;
typedef struct StartMenuOv107Args {
    u8 fromTitleMenu;
} StartMenuOv107Args;
typedef struct StartMenuWork {
    void *saveData;
    void *playerData;
    void *unlockData;
    void *connectData;
    void *eventWork;
    struct TcbTask *vblankTask;
    void *clactUnit;
    void *rowActors[6];
    int actorCharRes[3];
    int actorPaletteRes[3];
    int actorCellRes[3];
    struct GfFont *font;
    void *msgBank;
    void *wordSet;
    void *stringBuf;
    void *printSys;
    void *printJob;
    struct TcblSystem *taskList;
    void *msgBoxFrame;
    u32 printAdvanceLatched;
    void *yesNoMenu;
    StartMenuWindow windows[14];
    void *descWindow;
    u8 descWindowOpen;
    u8 padF5[3];
    void *rowBuffers[8];
    void *frameManager;
    void *blinkPalAnm;
    u8 rowIds[8];
    u8 cursorIndex;
    u8 selectedRow;
    u8 subState;
    u8 delay;
    u8 connectResult;
    u8 selectAnimPhase;
    u8 selectAnimTimer;
    s8 cursorTileY;
    int scrollPixels;
    int scrollStep;
    int scrollSpeed;
    int state;
    int nextStateAfterAnim;
    int nextStateAfterFade;
    u32 saveStatus;
    u32 noticeIndex;
} StartMenuWork;
typedef char StartMenuWork_SizeCheck[(sizeof(void *) != 4 || ((sizeof(StartMenuWork) == 0x150))) ? 1 : -1];
struct SaveControlIntr;
struct Proc;
struct ProcSys;
struct ProcData;
struct Config;
struct MyStatus;
struct WaveArcSet;
struct Strbuf;
typedef struct NewGameStartArg {
    u32 startMode;
    struct Config *config;
    struct MyStatus *myStatus;
} NewGameStartArg;
typedef struct NewGameIntroParam {
    struct MyStatus *myStatus;
    struct Config *config;
    u32 phase;
    struct SaveControlIntr *saveIntr;
    u32 voiceHandle;
    u32 retryNameEntry;
} NewGameIntroParam;
struct Strbuf;
struct SaveControlIntr;
typedef struct NameInArgs {
    int kind;
    u16 species;
    u16 traits;
    void *mon;
    struct Strbuf *boxName;
    void *boxManager;
    int boxIndex;
    int maxLen;
    int canceled;
    struct Strbuf *name;
    struct SaveControlIntr *saveIntr;
    void *pokedex;
} NameInArgs;
typedef struct NewGameIntroWork {
    NewGameStartArg startArg;
    void *saveOptions;
    NewGameIntroParam introParam;
    NameInArgs *nameInArgs;
    struct SaveControlIntr *saveIntr;
    struct ProcSys *procSys;
    struct WaveArcSet *waveArcSet;
    u8 padding38[0x18];
    u32 voiceHandle;
    struct MyStatus *myStatus;
    struct Config *config;
} NewGameIntroWork;
typedef struct ConfigPromptWork {
    u8 selectedChoice;
    u8 pad01[3];
    u32 question;
    void *font;
    void *questionWin;
    void *choiceWin[2];
    u16 pulsePhase;
    u16 pulseColor;
} ConfigPromptWork;
typedef char ConfigPromptWork_SizeCheck[(sizeof(void *) != 4 || ((sizeof(ConfigPromptWork) == 0x1C))) ? 1 : -1];
typedef struct LogoScreenWork {
    u16 state;
    u16 pad02;
    int timer;
} LogoScreenWork;
typedef char LogoScreenWork_SizeCheck[(sizeof(void *) != 4 || ((sizeof(LogoScreenWork) == 8))) ? 1 : -1];
typedef struct SaveEraseWork {
    void *vblankTask;
    void *font;
    void *msgBank;
    u8 savedAppliedFlag;
    u8 pad0D[3];
    void *stringBuf;
    void *printJob;
    void *taskList;
    void *window;
    void *yesNoMenu;
    void *msgBoxFrame;
    int printAdvanceLatched;
} SaveEraseWork;
typedef char SaveEraseWork_SizeCheck[(sizeof(void *) != 4 || ((sizeof(SaveEraseWork) == 0x2C))) ? 1 : -1];
typedef struct StartmenuTouchRect {
    u8 top, bottom, left, right;
} StartmenuTouchRect;
typedef struct StartmenuTouchHitTable {
    StartmenuTouchRect rects[3];
} StartmenuTouchHitTable;
typedef struct {
    unsigned short x;
    unsigned short y;
    unsigned short animSeq;
    unsigned char priority;
    unsigned char palOffset;
} ClactInitData;
typedef int (*StateFn)(StartMenuWork *);
typedef struct {
    u32 flagMask;
    u32 msgId;
} NoticeEntry;
typedef unsigned long OsIrqWord;
typedef struct DispConfigBlock {
    u32 w[4];
} DispConfigBlock;
typedef struct BgTemplateBlock {
    u32 w[8];
} BgTemplateBlock;
typedef struct DispVramBlock {
    u32 w[12];
} DispVramBlock;
struct WindowTemplateEntry {
    u8 bgId, x, y, width, height, palette;
};
typedef struct ClactResConfig {
    u32 w[7];
} ClactResConfig;
struct RowInfo {
    u16 frameId;
    u16 height;
};
typedef struct {
    s16 x;
    s16 y;
} SpritePos;
typedef struct YesNoWindowTemplate {
    unsigned char bgId;
    unsigned char x;
    unsigned char y;
    unsigned char palette;
    unsigned short tileOffset;
} YesNoWindowTemplate;
extern void GFL_HEAP_CreateChildHeap(unsigned int a, unsigned int heap, unsigned int size);
extern void *PROCSYS_AllocProcWork(struct Proc *obj, u32 size, u32 heap);
extern void MI_CpuFill8(void *p, int v, int n);
extern void FADE_Start(u32 a, s32 b, s32 c, s32 d);
struct DispConfig;
struct BgTemplate;
struct BgLayer;
struct DispVram;
extern void BG_SYS_CreateHeader(u16 heapId);
extern void BG_SYS_Delete(void);
extern u32 BG_SYS_CreateRun(u32 layer, u32 size, u32 top);
extern u32 BG_SYS_ReserveTileRun(u32 a, u32 b, u32 c);
extern void BG_SYS_FreeTileRun(u32 layer, u32 offset, u32 size);
extern void BG_SYS_SetGraphicsMode(struct DispConfig *cfg);
extern void BG_SYS_ApplyGraphicsMode(const struct DispConfig *req, u32 which);
extern void BG_SYS_InitBgLayer(u32 bgId, const struct BgTemplate *tmpl, u32 type);
extern void BG_SYS_FreeLayerBuf(u32 i);
extern void BG_SYS_EnableBg0WithPriority(u32 mode);
extern void BG_SYS_SetPriority(int idx, unsigned short val);
extern void BG_SYS_SetPlaneVisibleHeader(unsigned char which, unsigned char enable);
extern void BG_SYS_ChangeScrollImmediate(u32 layer, u32 a, u32 b);
extern u32 BG_SYS_GetScrollX(u32 layer);
extern u32 BG_SYS_GetScrollY(u32 layer);
extern void BG_SYS_SetScroll(u32 layer, u32 a, u32 b, MtxFx22 *c, u32 d, u32 e);
extern void BG_SYS_SetScrollRegs(u32 layer, MtxFx22 *a, u32 b, u32 c);
extern void BG_SYS_SetupMemory(void *dest, const void *src, u32 size);
extern void BG_SYS_PushTile(u32 index);
extern void BG_SYS_PushTileSource(u32 index, const void *src, u32 mode, u32 offset);
extern void BG_SYS_DecodeTile(u32 index, const void *src, u32 mode);
extern void BG_SYS_DecodeTileSource(u32 index, const void *src, u32 mode, u32 offset);
extern void BG_SYS_LoadTileData(int index, const void *src, u32 size, u32 tile);
extern u32 BG_SYS_CreateTileRun(u32 index, const void *src, u32 size);
extern void BG_SYS_InitRun(u8 layer, u32 size, u32 offset, u32 heapId);
extern void BG_SYS_Init(u32 layer, u32 value, u32 count, u32 index);
extern void BG_SYS_FreeTiles(u32 idx, u32 count, u32 tile);
extern void BG_SYS_LoadPltt(u32 bgId, void *src, u16 size, u16 offset);
extern void BG_SYS_LoadPlttEntry(u32 bgId, u32 color);
extern u16 BG_SYS_GetTileMapEntry(u8 x, u8 y, u8 code);
extern u16 BG_SYS_DrawTileRegion(u8 x, u8 y, u8 w, u8 h);
extern void BG_SYS_DrawTile(u32 index, const void *src, u8 dx, u8 dy, u8 cw, u8 ch);
extern void BG_SYS_DrawTileExHeader(u32 index, u8 dx, u8 dy, u8 cw, u8 ch, const void *src, u8 sx, u8 sy, u8 sw, u8 sh);
extern void BG_SYS_DrawTileSub(u32 index, u8 dx, u8 dy, u8 cw, u8 ch, const void *src, u8 sx, u8 sy, u8 sw, u8 sh);
extern void BG_SYS_SetTileEntry(u32 layer, u16 value, u8 x0, u8 y0, u8 w, u8 h, u8 mode);
extern void BG_SYS_FillTileMapHeader(u8 index, u8 x0, u8 y0, u8 w, u8 h, u8 pal);
extern void BG_SYS_FreeSlotHeader(u8 idx);
extern void BG_SYS_InitSlot(u8 idx);
extern void BG_SYS_ClearSlot(u8 i);
extern void BG_SYS_ClearLayer(int channel, u16 val);
extern void BG_SYS_ClearLayerEx(int channel, u16 val);
extern void *BG_SYS_GetGraphics(u32 channel);
extern void *BG_SYS_GetBuf(int channel);
extern u32 BG_SYS_GetChannelScrollX(u8 channel);
extern u32 BG_SYS_GetChannelScrollY(u8 channel);
extern u8 BG_SYS_GetType(int channel);
extern u8 BG_SYS_GetColorMode(int channel);
extern u8 BG_SYS_GetTileBytes(int channel);
extern u8 BG_SYS_GetPriority(u32 layer);
extern void func_0200c3c4(void);
extern void BG_SYS_CommitLayers(void);
extern void BG_SYS_MarkTileDirty(u32 bit);
extern void BG_SYS_CommitScroll(void);
extern void BG_SYS_ChangeScroll(u32 index, u32 a, u32 b);
extern void BG_SYS_ChangeRotation(u32 which, u32 op, u16 value);
extern void BG_SYS_ChangeScale(u32 which, u32 op, u32 value);
extern void BG_SYS_ChangeCenter(u32 which, u32 op, u16 value);
extern u32 BG_SYS_CheckPixelColor(u32 layer, u16 x, u16 y, u16 *flags);
extern int BG_SYS_ToHwScreenSize(int screenSize, int bgType);
extern void BG_SYS_GetScreenSizeInTiles(u32 mode, u8 *a, u8 *b);
extern void BG_SYS_SetScrollField(struct BgLayer *p, u32 op, u32 value);
extern void BG_SYS_ResetAffineMatrix(u32 layer);
extern void BG_SYS_LoadTileLayer(u32 layer, const void *src, u32 offset, u32 size);
extern void BG_SYS_LoadTileDataEx(u32 index, const u32 *src, u32 mode, u32 size);
extern void BG_SYS_LoadTileLayerEx(u32 layer, const void *src, u32 offset, u32 size);
extern void BG_SYS_BlitTiles(struct BgLayer *s, u8 dx, u8 dy, u8 cw, u8 ch, const u16 *src, u8 sx, u8 sy, u8 sw, u8 sh,
                             u8 mode);
extern void BG_SYS_BlitPixels(struct BgLayer *s, u8 dx, u8 dy, u8 cw, u8 ch, const u8 *src, u8 sx, u8 sy, u8 sw, u8 sh,
                              u8 mode);
extern void BG_SYS_BlitTilesEx(struct BgLayer *s, u8 dx, u8 dy, u8 cw, u8 ch, const u16 *src, u8 sx, u8 sy, u8 sw, u8 sh,
                               u8 mode);
extern void BG_SYS_BlitTileMap(struct BgLayer *s, u16 value, u8 x0, u8 y0, u8 w, u8 h, u8 mode);
extern void BG_SYS_BlitPixelsEx(struct BgLayer *s, u8 value, u8 x0, u8 y0, u8 w, u8 h);
extern void BG_SYS_BlitTileMapEx(struct BgLayer *s, u16 value, u8 x0, u8 y0, u8 w, u8 h, u32 mode);
extern void BG_SYS_SetupTileScreen(u32 idx, u32 x, u32 y, u16 value);
extern void BG_SYS_SetupLayer(u32 idx, u32 offset, u32 size);
extern void BG_SYS_DeleteBlock(u32 idx, u32 offset, u32 size);
extern void BG_SYS_AllocTileBuf(u16 flags, u8 *buf, u32 page);
extern void BG_SYS_SetAffineField(struct BgLayer *p, u32 op, u16 value);
extern void BG_SYS_Apply(struct BgLayer *p, u32 op, u32 value);
extern void BG_SYS_ApplyCenterOp(struct BgLayer *bg, u32 opcode, u32 operand);
extern void BG_SYS_ClearGraphicsMemory(u32 keepBanks);
extern void BG_SYS_SetVramBanks(const struct DispVram *banks);
extern void BG_SYS_ClearMainBgPlanes(void);
extern void BG_SYS_ClearMainObjPlane(void);
extern void BG_SYS_ClearMainPlanes(void);
extern void BG_SYS_SetMainPlaneVisible(u32 mask, u32 enable);
extern void BG_SYS_SetMainVisiblePlanes(u32 planes);
extern void BG_SYS_ClearSubBgPlanes(void);
extern void BG_SYS_ClearSubObjPlane(void);
extern void BG_SYS_ClearSubPlanes(void);
extern void BG_SYS_SetSubPlaneVisible(u32 mask, u32 enable);
extern void BG_SYS_SetSubVisiblePlanes(u32 planes);
extern void BG_SYS_ResetSubDisplay(void);
extern void BG_SYS_SetLcdSwap(u32 swap);
extern u32 BG_SYS_GetMainVisiblePlanes(void);
extern u32 BG_SYS_GetSubVisiblePlanes(void);
extern void BG_SYS_SetPlaneVisible(u32 which, unsigned char enable);
extern void BG_SYS_Create(int);
extern void BG_SYS_DrawTileEx(u32 index, u32 dx, u32 dy, u32 cw, u8 ch, void *, u8 sx, u8 sy, u8 sw, u8 sh);
extern void BG_SYS_FillTileMap(u32, u32, u8, u8, u8, u32);
extern void BG_SYS_FreeSlot(int a);
extern u32 ICA_ANIME_GetFrame(struct IcaAnime *p);
extern u32 KEY_GetTrg(void);
extern unsigned int KEY_GetCont(void);
extern u32 PM_VOICE_Play(u32 species, u32 form, u32 pan, u32 dual, u32 volumeBiasB, u32 frequencyOffsetB, u32 reverse,
                         void **recordedVoice);
struct Config;
struct TcbTask;
struct TcbList;
struct GflRandom;
struct SndHeap;
struct SndHandle;
struct SndWaveSetHeader;
struct TcbSystem;
struct TcbTask;
typedef void (*TcbFunc)(struct TcbTask *task, void *work);
extern struct TcbTask *TCB_AddTask(struct TcbSystem *sys, TcbFunc func, void *work, u32 priority);
extern struct TcbTask *TCB_InsertTask(struct TcbSystem *sys, TcbFunc func, void *work, u32 priority);
struct TcbSystem;
struct TcbTask;
extern void TCB_BuildFreeStack(struct TcbSystem *sys);
extern struct TcbTask *TCB_AllocTask(struct TcbSystem *sys);
extern u32 TCB_FreeTask(struct TcbSystem *sys, struct TcbTask *task);
extern u32 TCB_GetTaskOffset(u32 idx);
extern struct TcbSystem *TCB_Init(u32 capacity, struct TcbSystem *sys);
extern void TCB_Reset(struct TcbSystem *sys);
extern void TCB_Main(struct TcbSystem *sys);
extern void TCB_Noop(struct TcbSystem *sys);
extern struct TcbTask *TCB_AddTask(struct TcbSystem *sys, TcbFunc func, void *work, u32 priority);
extern struct TcbTask *TCB_InsertTask(struct TcbSystem *sys, TcbFunc func, void *work, u32 priority);
extern u32 TCB_DeleteTask(struct TcbTask *task);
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
typedef struct SNDBankData {
    u8 fileHeader[0x10];
    u8 blockHeader[0x8];
    SNDWaveArcLink waveArcLink[4];
    u32 instCount;
    u32 instOffset[];
} SNDBankData;
typedef struct SNDWaveData SNDWaveData;
typedef struct SNDInstParam {
    u16 wave[2];
    u8 originalKey;
    u8 attack;
    u8 decay;
    u8 sustain;
    u8 release;
    u8 pan;
} SNDInstParam;
typedef struct SNDInstData {
    u8 type;
    SNDInstParam param;
} SNDInstData;
typedef struct SNDInstPos {
    u32 prgNo;
    u32 index;
} SNDInstPos;
extern void SND_AssignWaveArc(SNDBankData *bank, int index, SNDWaveArc *waveArc);
extern void SND_DestroyBank(SNDBankData *bank);
extern void SND_DestroyWaveArc(SNDWaveArc *waveArc);
extern SNDInstPos SND_GetFirstInstDataPos(const void *bank);
extern u32 SNDi_GetBankWaveArcTable(char *bank);
extern void SND_SetWaveDataAddress(SNDWaveArc *waveArc, int index, const SNDWaveData *address);
extern const SNDWaveData *SND_GetWaveDataAddress(const SNDWaveArc *waveArc, int index);
struct SNDWaveData;
extern BOOL SND_GetNextInstData(const SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);
extern void NitroMain(void);
extern int GFL_USE_IsNetQuiet(void);
extern void GFL_USE_HBlankHandler(void);
extern void GFL_USE_VBlankHandler(void);
extern void GFL_USE_PostIrqUpdate(void);
extern void GFL_USE_InitGameSystems(void);
extern void GFL_USE_UpdateFrameSubsystems(void);
extern void GFL_USE_ApplySoundModeFromConfig(const struct Config *config);
extern void GFL_USE_InitSdk(void);
extern void GFL_USE_PollPowerExit(void);
extern void GFL_USE_DoVramTransfer(void);
extern void GFL_USE_CtrdgDummyInit(void);
extern void GFL_USE_OnPreExit(void);
extern void GFL_USE_InitSystem(void);
extern void GFL_USE_PollFrameInput(void);
extern void GFL_USE_NoOpFrameHook(void);
extern void GFL_USE_RunHBlankTasks(void);
extern struct TcbTask *GFL_USE_AddHBlankTask(TcbFunc callback, void *work, u32 priority);
extern void GFL_USE_CallVBlankHook(void);
extern u32 GFL_USE_SetVBlankHookHeader(void (*hook)(void *), void *hookArg);
extern void GFL_USE_ClearVBlankHook(void);
extern void GFL_USE_RunMainTasks(void);
extern struct TcbTask *GFL_USE_AddMainTaskHeader(TcbFunc callback, void *work, u32 priority);
extern struct TcbList *GFL_USE_GetMainTaskList(void);
extern void GFL_USE_InitRandomState(struct GflRandom *rand);
extern void GFL_USE_InitRandom(void);
extern u32 GFL_USE_GetRandom(u32 range);
extern u32 GFL_USE_GetRandomBelow(u32 range);
extern void *GFL_USE_GetArcPath(u32 index);
extern void GFL_USE_WaitInputReady(void);
extern void GFL_USE_MuteSound(void);
extern void GFL_USE_UnmuteSound(void);
extern void GFL_USE_SetSleepVolumeHooks(void);
extern int GFL_USE_IsMuteHookActive(void);
extern void GFL_USE_SetSndStackHeap(struct SndHeap **heapPtr);
extern void GFL_USE_InitSndSlot(u32 level);
extern void GFL_USE_BeginSndSlot(u32 state);
extern void GFL_USE_EndSndSlot(void);
extern void GFL_USE_InitSndStack(u16 playerNo);
extern u16 GFL_USE_GetCurrentBgmId(void);
extern u32 GFL_USE_GetSndStackDepth(void);
extern struct SndHandle *GFL_USE_GetCurrentSndHandle(void);
extern int GFL_USE_LoadBgmData(u32 bgmId);
extern void GFL_USE_SaveSeqBankState(void);
extern int GFL_USE_FinishBgmLoad(u32 bgmId);
extern void GFL_USE_UnloadBgmData(void);
extern int GFL_USE_PushSndSlot(void);
extern int GFL_USE_PopSndSlot(void);
extern struct SndWaveSetHeader *GFL_USE_LoadWaveArcSet(const u32 *waveArcIds, u32 count);
extern void GFL_USE_ReleaseWaveArcSet(const struct SndWaveSetHeader *header);
extern void GFL_USE_InitSound(void);
extern void GFL_USE_ResetSound(int clearHeap);
extern void GFL_USE_UpdateSound(void);
extern void GFL_USE_ClearSndHeap(void);
extern void GFL_USE_SetStereoOutput(u32 mode);
extern struct SndHandle *GFL_USE_GetBgmHandle(void);
extern u16 GFL_USE_GetBgmNo(void);
extern u32 GFL_USE_GetTargetBgmNo(void);
extern int GFL_USE_IsLoaderBusy(void);
extern int GFL_USE_IsCardIrqEnabled(void);
extern void GFL_USE_SetPlayersAudible(int enable, u32 playerMask);
extern void GFL_USE_SetPlayerVolumes(u32 volume, u32 playerMask);
extern int GFL_USE_IsSeqStartAllowed(u32 seqNo);
extern void GFL_USE_SetSeqStartFilter(int (*filter)(u32 seqNo));
extern void GFL_USE_StopBgm(void);
extern void GFL_USE_CancelChangeAndStopBgm(void);
extern u32 GFL_USE_PlayBgm(u32 bgmNo, u32 trackMask);
extern void GFL_USE_CancelChangeAndPlayBgm(u32 bgmNo, u32 trackMask);
extern void GFL_USE_ChangeBgm(unsigned int bgmNo, unsigned short trackMask, int fadeOutFrames, int fadeInFrames);
extern void GFL_USE_PlayFanfare(u32 seqNo);
extern void GFL_USE_SetBgmPaused(u32 value);
extern void GFL_USE_FadeInBgmFull(u32 frames);
extern void GFL_USE_FadeInBgm(u32 frames, u32 volume);
extern void GFL_USE_FadeOutBgm(u32 frames);
extern int GFL_USE_IsBgmFading(void);
extern int GFL_USE_PushBgm(void);
extern int GFL_USE_PopBgm(void);
extern void GFL_USE_SetBgmAudibleTracks(u32 trackMask);
extern void GFL_USE_SetBgmTrackParams(u32 trackMask, u32 tempoRatio, u32 pitch, u32 pan);
extern void GFL_USE_SetBgmTrackVolume(u32 trackMask, u32 volumeIndex);
extern int GFL_USE_IsBgmPlaying(void);
extern void GFL_USE_CancelChangeDefaultFade(void);
extern void GFL_USE_BeginBgmChange(u32 bgmNo, u16 trackMask, int fadeOutFrames, int fadeInFrames);
extern void GFL_USE_CancelBgmChange(void);
extern void GFL_USE_FlushBgmChange(void);
extern void GFL_USE_UpdateBgmChange(void);
extern void GFL_USE_InitSeSlots(void);
extern struct SndHandle *GFL_USE_GetSeHandle(int slot);
extern int GFL_USE_GetSeSlot(u32 seqNo);
extern void GFL_USE_PlaySeInSlot(u32 seqNo, int slot);
extern void GFL_USE_PlaySe(u32 seqNo, u32 volume);
extern void GFL_USE_PlaySeDefaultVolume(u32 seqNo);
extern void GFL_USE_PlaySeWithVolume(u32 seqNo, u32 volume);
extern void GFL_USE_StopSeSlot(int slot);
extern void GFL_USE_StopAllSe(void);
extern int GFL_USE_IsSeSlotBusy(u32 slot);
extern int GFL_USE_IsAnySeBusy(void);
extern int GFL_USE_IsSeqPlaying(u32 seqNo);
extern void GFL_USE_SetSeSlotParams(int slot, u32 tempoRatio, u32 pitch, u32 pan);
extern void GFL_USE_SetSeSlotVolume(int slot, u32 volume);
extern void GFL_USE_LoaderThreadSeqBank(void *arg);
extern void GFL_USE_LoaderThreadWaves(void *arg);
extern void GFL_USE_StartLoaderThread(u32 bgmNo, int mode);
extern void GFL_USE_StopLoaderThread(void);
extern int GFL_USE_IsLoaderDone(void);
extern u32 GFL_USE_StepBgmLoad(u32 bgmNo, u32 *step, u32 abort);
extern int GFL_USE_InstallBgmBuffers(void *seqAddr, void *bankAddr, u32 bgmNo);
extern int GFL_USE_ReplaceWaveData(u32 waveArcNo, u32 waveIndex, SNDWaveArc *srcWaveArc, u32 srcWaveIndex);
extern void GFL_USE_StartSeq(u32 seqNo);
extern void GFL_USE_StopSeqAndUnload(void);
extern void GFL_USE_ClearPreloadedBgmBuffers(void);
extern struct TcbTask *GFL_USE_AddMainTask(void *, void *, int);
extern int FADE_IsActive(void);
extern u32 PM_VOICE_IsSlotActive(u32 a);
extern void PROCSYS_FreeProcWork(struct Proc *a);
extern void GFL_HEAP_DeleteChecked(unsigned int a);
extern void GXx_SetMasterBrightness_(volatile u16 *reg, int brightness);
struct AnimBank;
typedef struct AnimFrameData {
    void *pContent;
    u16 frames;
    u16 pad;
} AnimFrameData;
typedef struct AnimSequenceData {
    u16 numFrames;
    u16 loopStartFrameIdx;
    u32 animType;
    u32 playMode;
    AnimFrameData *pAnmFrameArray;
} AnimSequenceData;
struct AnimBank {
    u16 numSequences;
    u16 numTotalFrames;
    AnimSequenceData *pSequences;
    AnimFrameData *pFrames;
    u8 *pPool;
    u32 pStringBank;
    u8 *pSubBank;
};
typedef void (*AnimCallBackFunc)(void *param, u32 frame);
typedef struct AnimCallBack {
    u32 type;
    void *param;
    AnimCallBackFunc pFunc;
    u16 frameIdx;
    u16 pad;
} AnimCallBack;
typedef struct AnimCtrl {
    const AnimFrameData *pCurrent;
    const AnimFrameData *pActiveCurrent;
    BOOL bReverse;
    BOOL bActive;
    fx32 currentTime;
    fx32 speed;
    u32 overriddenPlayMode;
    const AnimSequenceData *pAnimSequence;
    AnimCallBack callBack;
} AnimCtrl;
typedef struct NNSG2dSRTControl {
    u32 mode;
    fx32 scaleX;
    fx32 scaleY;
    s16 transX;
    s16 transY;
    u16 rotZ;
    u16 dirtyFlags;
} SRTControl;
typedef struct NodeRec {
    u16 index;
    u16 rotZ;
    union {
        fx32 scaleX;
        struct {
            s16 transOnlyX;
            s16 transOnlyY;
        };
    };
    fx32 scaleY;
    s16 transX;
    s16 transY;
} NodeRec;
typedef struct CellVramTransferData {
    u32 szByteMax;
    u8 *pTransferDataArray;
} CellVramTransferData;
typedef struct VramTransferEntry {
    u32 srcOffset;
    u32 szByte;
} VramTransferEntry;
typedef struct CellDataBank {
    u16 numCells;
    u16 bankAttr;
    void *pCells;
    u32 reserved08;
    CellVramTransferData *pVramTransferData;
    u32 reserved10;
    u8 *pUserExt;
} CellDataBank;
typedef struct CellAnim {
    AnimCtrl animCtrl;
    const void *pCurrentCell;
    CellDataBank *pCellDataBank;
    s32 transferStateHandle;
    SRTControl srtCtrl;
    u8 pad50[8];
} CellAnim;
typedef struct MCCellAnimation {
    CellAnim cellAnim;
    BOOL bInited;
} MCCellAnimation;
typedef struct Node {
    void *pContent;
    u32 type;
    BOOL bVisible;
    SRTControl srtCtrl;
    u8 pad20[8];
} Node;
typedef struct HierData {
    u16 animSequenceIdx;
    s16 posX;
    s16 posY;
    u16 nodeAttr;
} HierData;
typedef struct MultiCellData {
    u16 numNodes;
    u16 numCellAnim;
    HierData *pHierDataArray;
} MultiCellData;
typedef struct MultiCellBank {
    u16 numMultiCell;
    u16 pad02;
    MultiCellData *pArray;
    u32 nodeBase;
    u32 reserved0C;
    u8 *pAnimBank;
} MultiCellBank;
typedef struct MCInstance {
    const MultiCellData *pCurrentMultiCell;
    const struct AnimBank *pAnimDataBank;
    u32 mcType;
    void *pCellAnimInstasnces;
} MCInstance;
typedef struct MultiCellAnim {
    AnimCtrl animCtrl;
    u16 totalFrames;
    u8 pad32[2];
    MCInstance mc;
    MultiCellBank *pMultiCellBank;
    SRTControl srtCtrl;
} MultiCellAnim;
struct AnimCtrl;
struct ClactSysInit {
    s16 surface_pos[4];
    u8 oam_main_base;
    u8 oam_main_count;
    u8 oam_sub_base;
    u8 oam_sub_count;
    u32 n_transfers;
    u16 n_chars;
    u16 n_pltts;
    u16 n_cells;
    u16 n_spare;
    u16 n_main_blocks;
    u16 n_sub_blocks;
};
struct ActorInitParam {
    s16 x;
    s16 y;
    u16 anim_seq;
    u8 draw_priority;
    u8 bg_priority;
};
struct ActorInit {
    struct ActorInitParam param;
    s16 origin_x;
    s16 origin_y;
    u32 scale_x;
    u32 scale_y;
    u16 rotation;
    u16 affine_mode;
};
struct ClactVec2 {
    s16 x;
    s16 y;
};
struct ClactAnimCommand {
    u16 op;
    u16 tag;
    void *param;
    AnimCallBackFunc func;
};
struct ClactSysInit;
struct DispVramCfg;
struct ImageProxy;
struct PaletteData;
struct PaletteProxy;
struct Renderer;
struct SurfaceInit;
struct ClactVec2;
struct Unit;
struct ClactActor;
struct ActorInitParam;
struct ActorInit;
struct Pt16 {
    u16 x;
    u16 y;
};
struct Pair32;
struct ClactAnimCommand;
union GXOamAttr;
struct OamManagers;
struct OamManager;
struct Surface;
struct CellData;
struct Affine2D;
struct ViewRect;
struct TransferPool;
struct TransferEntry;
struct ActorReq;
struct CharSlot;
struct PlttSlot;
struct CellDataBank;
struct AnimBank;
struct AnimCtl;
struct ClactRes;
struct Caps;
struct CharXferInfo;
struct CellSlot;
extern void CLACT_InitSystem(const struct ClactSysInit *cfg, const struct DispVramCfg *res_cfg, u32 heapId);
extern void CLACT_ExitSystem(void);
extern void CLACT_DrawSystem(void);
extern void CLACT_VBlankSystem(void);
extern void CLACT_FlushOamIfPending(void);
extern s32 CLACT_RegisterCharacterHeader(void *archive, u32 file_idx, u32 compressed, u32 vram_mode, u16 heap_id);
extern s32 CLACT_RegisterEmptyCharacter(u32 size, u32 vram_mode, u16 heapId);
extern void CLACT_ReleaseCharacter(u32 idx);
extern void CLACT_TransferCharacter(int idx, NNSG2dCharacterData *char_data);
extern void CLACT_TransferCharacterPart(int idx, void *src, u32 size, int offset, int target);
extern void CLACT_GetCharacterProxy(u32 idx, struct ImageProxy *out);
extern int CLACT_GetCharacterVramAddress(u32 idx, u32 flag);
extern s32 CLACT_RegisterPaletteHeader(void *archive, u32 file_idx, u32 vram_mode, u32 vram_offset, u16 heap_id);
extern s32 CLACT_RegisterPaletteEx(void *archive, u32 file_idx, u32 vram_mode, u32 vram_offset, u16 first_color,
                                   u16 color_count, u16 heap_id);
extern int CLACT_RegisterPaletteCompressed(void *archive, u32 file_idx, u32 vram_mode, u32 vram_offset, u16 heap_id);
extern void CLACT_ReleasePalette(u32 idx);
extern void CLACT_TransferPalette(u32 idx, struct PaletteData *dest, u32 count);
extern void CLACT_GetPaletteProxy(u32 idx, struct PaletteProxy *dest);
extern int CLACT_GetPaletteVramAddress(u32 idx, u32 alternate);
extern s32 CLACT_RegisterCellAnim(void *archive, u32 cell_file_idx, u32 anim_file_idx, u32 heap_id);
extern void CLACT_ReleaseCellAnim(u32 idx);
extern struct Renderer *CLACT_CreateRenderer(const struct SurfaceInit *inits, u32 count, u32 heap_id);
extern void CLACT_DeleteRenderer(struct Renderer *renderer);
extern void CLACT_SetSurfacePos(struct Renderer *renderer, int idx, struct ClactVec2 *pos);
extern void CLACT_GetSurfacePos(struct Renderer *renderer, u32 surface_idx, struct ClactVec2 *out);
extern void CLACT_SetRendererCulling(struct Renderer *renderer, int enable);
extern struct Unit *CLACT_CreateUnit(int count, u8 priority, u32 heapId);
extern u32 CLACT_DeleteUnit(struct Unit *unit);
extern void CLACT_SetUnitDrawEnable(struct Unit *unit, u32 enable);
extern u32 CLACT_GetUnitDrawEnable(struct Unit *unit);
extern void CLACT_SetUnitRenderer(struct Unit *unit, void *renderer);
extern void CLACT_SetUnitDefaultRenderer(struct Unit *unit);
extern struct ClactActor *CLACT_CreateActorHeader(struct Unit *unit, u32 char_idx, u32 pltt_idx, u32 cell_idx,
                                                  const struct ActorInitParam *init, u16 space, u16 heap_id);
extern struct ClactActor *CLACT_CreateAffineActor(struct Unit *unit, u32 char_idx, u32 pltt_idx, u32 cell_idx,
                                                  const struct ActorInit *init, u16 space, u16 heap_id);
extern void CLACT_DeleteActor(struct ClactActor *actor);
extern void CLACT_SetActorDrawEnable(struct ClactActor *actor, u32 value);
extern u32 CLACT_GetActorDrawEnable(struct ClactActor *actor);
extern void CLACT_AddActorSurfacePos(struct ClactActor *actor, const struct ClactVec2 *delta, u32 which);
extern void CLACT_GetActorSurfacePos(struct ClactActor *actor, struct ClactVec2 *out, u16 space);
extern void CLACT_SetActorSurfacePosAxis(struct ClactActor *actor, s16 value, u32 space, u32 axis);
extern s16 CLACT_GetActorSurfacePosAxis(struct ClactActor *actor, u32 space, u32 axis);
extern void CLACT_SetActorPos(struct ClactActor *actor, const struct Pt16 *pos);
extern void CLACT_GetActorPos(const struct ClactActor *actor, struct Pt16 *out);
extern void CLACT_SetActorPosAxis(struct ClactActor *actor, signed short value, u32 axis);
extern s16 CLACT_GetActorPosAxis(const struct ClactActor *actor, u32 axis);
extern void CLACT_SetActorAffineMode(struct ClactActor *actor, u32 value);
extern void CLACT_SetActorAffineOrigin(struct ClactActor *actor, const struct Pt16 *origin);
extern void CLACT_SetActorAffineOriginAxis(struct ClactActor *actor, signed short value, u32 axis);
extern void CLACT_SetActorScale(struct ClactActor *actor, struct Pair32 *src);
extern void CLACT_GetActorScale(const struct ClactActor *actor, struct Pair32 *out_scale);
extern void CLACT_SetActorScaleAxis(struct ClactActor *actor, u32 value, u32 which);
extern u32 CLACT_GetActorScaleAxis(const struct ClactActor *actor, u32 which);
extern void CLACT_SetActorRotation(struct ClactActor *actor, u16 value);
extern u16 CLACT_GetActorRotation(const struct ClactActor *actor);
extern void CLACT_SetActorFlip(struct ClactActor *actor, u32 which, u32 set);
extern u32 CLACT_GetActorFlip(const struct ClactActor *actor, u32 which);
extern void CLACT_SetActorObjMode(struct ClactActor *actor, u32 value);
extern u32 CLACT_GetActorObjMode(const struct ClactActor *actor);
extern void CLACT_SetActorPaletteOffset(struct ClactActor *actor, u32 offset, u32 pltt_op);
extern u32 CLACT_GetActorPaletteOffset(struct ClactActor *actor);
extern void CLACT_SetActorPaletteProxy(struct ClactActor *actor, const struct PaletteProxy *proxy);
extern void CLACT_GetActorPaletteProxy(const char *actor_base, struct PaletteProxy *dst);
extern void CLACT_SetActorImageProxy(char *actor_base, const struct ImageProxy *proxy);
extern void CLACT_GetActorImageProxy(const char *actor_base, struct ImageProxy *dst);
extern u16 CLACT_GetActorCharacterIndex(struct ClactActor *actor);
extern u16 CLACT_GetActorPaletteIndex(struct ClactActor *actor);
extern void CLACT_SetActorDrawPriority(struct ClactActor *actor, u8 priority);
extern int CLACT_GetActorDrawPriority(struct ClactActor *actor);
extern void CLACT_SetActorBgPriority(struct ClactActor *actor, unsigned int priority);
extern u32 CLACT_GetActorBgPriority(struct ClactActor *actor);
extern void CLACT_SetActorAnimSeq(struct ClactActor *actor, u16 value);
extern u16 CLACT_GetActorAnimSeq(struct ClactActor *actor);
extern void CLACT_ChangeActorAnimSeq(struct ClactActor *actor, u16 anim_seq);
extern void CLACT_SetActorAnimFrame(struct ClactActor *actor, u32 frame);
extern void CLACT_AddActorAnimFrame(struct ClactActor *actor, u32 frames);
extern u32 CLACT_GetActorAnimFrame(struct ClactActor *actor);
extern void CLACT_SetActorAnimIndex(struct ClactActor *actor, u32 anim_idx);
extern u16 CLACT_GetActorAnimSeqCount(struct ClactActor *actor);
extern void CLACT_SetActorAutoAnim(struct ClactActor *actor, u32 enable);
extern u32 CLACT_GetActorAutoAnim(struct ClactActor *actor);
extern void CLACT_SetActorAutoAnimSpeed(struct ClactActor *actor, u32 speed);
extern void CLACT_StartActorAnim(struct ClactActor *actor);
extern void CLACT_StopActorAnim(struct ClactActor *actor);
extern u32 CLACT_IsActorAnimActive(struct ClactActor *actor);
extern void CLACT_RestartActorAnim(struct ClactActor *actor);
extern void CLACT_SetActorAnimLoopCount(struct ClactActor *actor, u32 loop_limit);
extern void CLACT_ApplyActorAnimCommand(struct ClactActor *actor, const struct ClactAnimCommand *cmd);
extern void CLACT_ResetActorAnimCommand(struct ClactActor *actor);
extern void CLACT_SetActorVisible(struct ClactActor *actor, u32 visible);
extern void CLACT_InitDefaultRenderer(struct Renderer *renderer, const s16 *src, u32 heap_id);
extern void CLACT_SetPaletteBaseOffsets(char *pltt_proxy, u16 base_offset, u32 pltt_op);
extern void CLACT_SetSystemActive(u32 active);
extern u32 CLACT_IsSystemActive(void);
extern void CLACT_SetOamPending(u32 pending);
extern u32 CLACT_IsOamPending(void);
extern void CLACT_ResetOamIfPending(void);
extern void CLACT_DrawAllUnits(void);
extern void CLACT_LinkUnit(struct Unit *unit);
extern void CLACT_UnlinkUnit(struct Unit *unit);
extern void CLACT_InitOamManagers(struct OamManagers *oam_managers, u32 main_base, u32 main_count, u32 sub_base, u8 sub_count);
extern void CLACT_ExitOamManagers(struct OamManagers *oam_managers);
extern void CLACT_ApplyOamManagers(struct OamManagers *oam_managers);
extern void CLACT_ResetOamManagers(struct OamManagers *oam_managers);
extern void CLACT_InitOamManager(struct OamManager *oam_manager, int base, int count, int screen);
extern void CLACT_ApplyOamManager(struct OamManager *oam_manager);
extern void CLACT_ResetOamManager(struct OamManager *oam_manager);
extern void CLACT_InitRenderer(struct Renderer *renderer, const struct SurfaceInit *inits, int count, u32 heap_id);
extern void CLACT_ExitRenderer(struct Renderer *renderer);
extern void CLACT_SetSurfaceCulling(struct Renderer *renderer, int enable);
extern void CLACT_InitSurface(struct Surface *surface, const struct SurfaceInit *init);
extern void CLACT_SetSurfaceType(struct Surface *surface, u32 idx);
extern u32 CLACT_EntryOam(struct OamManager *oam_manager, union GXOamAttr *src_entry, u32 mode, u32 pltt_offset, u32 pltt_op);
extern u32 CLACT_EntryOamMain(union GXOamAttr *entry, u32 mode);
extern u32 CLACT_EntryOamSub(union GXOamAttr *entry, u32 mode);
extern u16 CLACT_EntryAffineMain(const MtxFx22 *value);
extern u16 CLACT_EntryAffineSub(const MtxFx22 *value);
extern int CLACT_IsAffineCellInView(struct CellData *cell, struct Affine2D *affine, struct ViewRect *view);
extern int CLACT_IsCellInView(struct CellData *cell, struct Affine2D *affine, struct ViewRect *view);
extern void CLACT_CullOam(struct Surface *surface, struct ViewRect *view, s32 unused_arg2, s32 unused_arg3,
                          struct Affine2D *affine);
extern int CLACT_IsRectInView(s32 dx, s32 dy, s32 x0, s32 x1, s32 y0, s32 y1, const struct Affine2D *affine,
                              const struct ViewRect *view);
extern void CLACT_InitTransferPool(struct TransferPool *pool, u8 count, u32 heapId);
extern void CLACT_ExitTransferPool(struct TransferPool *pool);
extern void CLACT_AllocTransferEntries(struct TransferPool *pool, u32 count, u32 heapId);
extern void CLACT_FreeTransferEntries(struct TransferPool *pool);
extern void CLACT_ExecuteTransfers(struct TransferPool *pool);
extern struct TransferEntry *CLACT_GetFreeTransferEntry(struct TransferPool *pool);
extern BOOL CLACT_RequestTransfer(s32 kind, u32 dest, void *src, u32 size);
extern void CLACT_SetTransferEntry(struct TransferEntry *entry, u32 entry_kind, u32 dest, void *src, u32 size);
extern void CLACT_ExecuteTransfer(struct TransferEntry *entry);
extern struct ClactActor *CLACT_GetFreeActor(struct Unit *unit);
extern void CLACT_DrawUnit(struct Unit *unit);
extern void CLACT_LinkActor(struct Unit *unit, struct ClactActor *actor);
extern void CLACT_UnlinkActor(struct Unit *unit, struct ClactActor *actor);
extern void *CLACT_FindActorBefore(struct ClactActor *head, u32 priority);
extern struct ClactActor *CLACT_FindActorAfter(struct ClactActor *head, u32 priority);
extern void CLACT_ClearActor(struct ClactActor *actor);
extern void CLACT_DrawActor(struct ClactActor *actor, struct Renderer *renderer);
extern void CLACT_SetupActorDraw(struct ClactActor *actor, struct Renderer *renderer);
extern void CLACT_ApplyActorTransform(struct ClactActor *actor);
extern void CLACT_UpdateActorAutoAnim(struct ClactActor *actor);
extern void CLACT_ApplyActorInit(struct ClactActor *actor, const struct ActorInitParam *init, u32 space);
extern void CLACT_ApplyActorResources(struct ClactActor *actor, const struct ActorReq *req);
extern void CLACT_GetSurfaceOrigin(struct ClactActor *actor, u32 surface_idx, u16 *out);
extern void CLACT_InitActorRequest(struct ActorReq *req, u16 char_idx, u16 pltt_idx, struct CharSlot *char_slot,
                                   struct PlttSlot *pltt_slot, struct CellDataBank *cell_bank, struct AnimBank *anim_bank);
extern struct ClactActor *CLACT_CreateActorCore(struct Unit *unit, const struct ActorInitParam *init, struct ActorReq *req,
                                                u32 space, u16 heap_id);
extern struct ClactActor *CLACT_CreateActorFull(struct Unit *unit, const struct ActorInit *init, struct ActorReq *req,
                                                u32 space, u16 heap_id);
extern void CLACT_InitAnimCtl(struct AnimCtl *anim_ctl, void *req, u32 heap_id);
extern void CLACT_ExitAnimCtl(struct AnimCtl *anim_ctl);
extern s32 CLACT_GetAnimCtlKind(const struct ActorReq *req);
extern void CLACT_InitCellAnimCtl(struct AnimCtl *anim_ctl, const struct ActorReq *req);
extern void CLACT_InitMultiCellAnimCtl(struct AnimCtl *anim_ctl, const struct ActorReq *req);
extern void CLACT_InitVramAnimCtl(struct AnimCtl *anim_ctl, const struct ActorReq *req, u32 heap_id);
extern void CLACT_ExitCellAnimCtl(void *anim);
extern void CLACT_ExitMultiCellAnimCtl(struct AnimCtl *anim_ctl);
extern void CLACT_ExitVramAnimCtl(struct AnimCtl *anim_ctl);
extern void CLACT_SetAnimSeq(struct AnimCtl *anim_ctl, u32 anim_seq);
extern void CLACT_SetCellAnimSeq(struct AnimCtl *anim_ctl, u32 idx);
extern void CLACT_SetMultiCellAnimSeq(struct AnimCtl *anim_ctl, u32 idx);
extern void CLACT_SetVramAnimSeq(struct AnimCtl *anim_ctl, u32 idx);
extern void CLACT_SetAnimFrame(struct AnimCtl *anim_ctl, u32 value);
extern void *CLACT_AddAnimFrame(struct AnimCtl *anim_ctl, u32 speed);
extern void CLACT_AddCellAnimFrame(struct AnimCtl *anim_ctl, s32 frames);
extern void CLACT_AddMultiCellAnimFrame(struct AnimCtl *anim_ctl, s32 frames);
extern void CLACT_AddVramAnimFrame(struct AnimCtl *anim_ctl, s32 frames);
extern AnimCtrl *CLACT_GetAnimCtrl(struct AnimCtl *anim_ctl);
extern void *CLACT_GetCellAnimCtrl(struct AnimCtl *anim_ctl);
extern void *CLACT_GetMultiCellAnimCtrl(struct AnimCtl *anim_ctl);
extern void *CLACT_GetVramAnimCtrl(struct AnimCtl *anim_ctl);
extern AnimCtrl *CLACT_GetAnimObject(struct AnimCtl *anim_ctl);
extern void *CLACT_GetCellAnimObject(struct AnimCtl *anim_ctl);
extern void *CLACT_GetMultiCellAnimObject(struct AnimCtl *anim_ctl);
extern void *CLACT_GetVramAnimObject(struct AnimCtl *anim_ctl);
extern void *CLACT_SetAnimIndex(struct AnimCtl *anim_ctl, u32 anim_idx);
extern void CLACT_SetCellAnimIndex(u8 *anim_base, u32 frame);
extern void CLACT_SetMultiCellAnimIndex(u8 *anim_base, u32 frame);
extern void CLACT_SetVramAnimIndex(struct AnimCtl *anim_ctl, u32 frame);
extern void CLACT_SetAnimSpeed(struct AnimCtl *anim_ctl, u32 frames);
extern void CLACT_SetCellAnimSpeed(struct AnimCtl *anim_ctl, u32 value);
extern void CLACT_SetMultiCellAnimSpeed(struct AnimCtl *anim_ctl, u32 value);
extern void CLACT_SetVramAnimSpeed(struct AnimCtl *anim_ctl, u32 target);
extern void CLACT_ResetAnim(struct AnimCtl *anim_ctl);
extern void CLACT_ResetCellAnim(void *anim_base);
extern void CLACT_ResetMultiCellAnim(u8 *anim_base);
extern void CLACT_ResetVramAnim(void *anim_base);
extern void *CLACT_GetCellUserAttr(struct AnimCtl *anim_ctl, u32 idx);
extern void *CLACT_GetMultiCellUserAttr(struct AnimCtl *anim_ctl, u32 idx);
extern void *CLACT_GetVramCellUserAttr(struct AnimCtl *anim_ctl, u32 idx);
extern u16 CLACT_GetCellBankCount(struct AnimCtl *anim_ctl);
extern u16 CLACT_GetMultiCellBankCount(struct AnimCtl *anim_ctl);
extern u16 CLACT_GetVramCellBankCount(struct AnimCtl *anim_ctl);
extern void CLACT_ApplyAnimCommand(struct AnimCtl *anim_ctl, const struct ClactAnimCommand *cmd);
extern void CLACT_ResetAnimCommand(struct AnimCtl *anim_ctl);
extern void CLACT_InitResources(struct ClactRes *res, u32 heapId, const struct DispVramCfg *cfg, const struct Caps *caps);
extern void CLACT_ExitResources(struct ClactRes *res);
extern u32 CLACT_IsVramTypeCompatible(u32 mode, u32 bank_idx);
extern void *CLACT_LoadArchiveData(void *archive, u32 file_idx, u32 compressed, u32 heapId);
extern void *CLACT_AllocCharacterTable(u32 heapId, u32 count);
extern void CLACT_SetupCharacterVram(struct ClactRes *res, u32 idx, NNSG2dCharacterData *char_data,
                                     struct CharXferInfo *xfer_override, u32 vram_mode);
extern void CLACT_FreeCharacterTable(void *chars);
extern void CLACT_UpdateObjMapping(NNSG2dCharacterData *char_data, int screen);
extern void *CLACT_AllocPaletteTable(u32 heapId, u32 count);
extern void CLACT_TransferPaletteData(struct ClactRes *res, int idx, void *file, u32 vram_mode, u32 vram_offset,
                                      u16 first_color, u16 color_count);
extern void CLACT_TransferPaletteDataEx(struct ClactRes *res, int idx, void *file, u32 vram_mode, u32 vram_offset);
extern void CLACT_FreePaletteTable(void *pltts);
extern struct CellSlot *CLACT_AllocCellAnimTable(u32 heap_id, u32 count);
extern s32 CLACT_LoadCellAnimBanks(struct ClactRes *res, s32 idx, void *cell_file, void *anim_file);
extern void CLACT_FreeCellAnimTable(void *cells);
extern void CLACT_SetupCharacter(struct ClactRes *res, s32 idx, void *handle, u32 vram_mode, struct CharXferInfo *xfer_info);
extern int CLACT_RegisterCharacter(void *, int, int, int, int);
extern int CLACT_RegisterPalette(void *, int, int, int, int);
extern struct ClactActor *CLACT_CreateActor(struct Unit *, int, int, int, struct ActorInitParam *, int, int);
extern void BMP_WIN_Init(u32 heapId);
struct ArcHandle;
typedef struct NNSFndAllocator {
    const void *funcs;
    void *heap;
    u32 heapParam1;
    u32 heapParam2;
} NNSFndAllocator;
typedef struct NNSG3dJntAnmResult {
    u32 flag;
    fx32 scale[3];
    fx32 scaleEx0[3];
    fx32 scaleEx1[3];
    fx32 rot[3][3];
    fx32 trans[3];
} NNSG3dJntAnmResult;
struct NNSG3dAnmObj;
typedef void (*NNSG3dAnmObjFunc)(void *result, const struct NNSG3dAnmObj *anmObj, u32 dataIdx);
typedef struct NNSG3dAnmFmtHeader {
    u8 category0;
    u8 dummy_;
    u16 category1;
} NNSG3dAnmFmtHeader;
typedef struct NNSG3dAnmObj {
    fx32 frame;
    fx32 ratio;
    const void *resAnm;
    NNSG3dAnmObjFunc funcAnm;
    struct NNSG3dAnmObj *next;
    const void *resTex;
    u8 priority;
    u8 numMapData;
    u16 mapData[1];
} NNSG3dAnmObj;
typedef struct {
    u32 cmd0;
    u32 mtxmodeProj;
    MtxFx44 projMtx;
    u32 mtxmodePosVec;
    MtxFx43 cameraMtx;
    u32 cmd1;
    u32 lightVec[4];
    u32 cmd2;
    u32 prmMatColor0;
    u32 prmMatColor1;
    u32 prmPolygonAttr;
    u32 prmViewPort;
    u32 cmd3;
    u32 lightColor[4];
    u32 cmd4;
    MtxFx33 prmBaseRot;
    VecFx32 prmBaseTrans;
    VecFx32 prmBaseScale;
    u32 prmTexImageParam;
    u32 flag;
    MtxFx43 invCameraMtx;
    MtxFx43 wvMtx;
    MtxFx43 invWvMtx;
    u32 pad190[12];
    MtxFx44 invProjMtx;
    MtxFx44 invVpMtx;
    union {
        MtxFx33 viewFlipMtx;
        struct {
            VecFx32 camPos;
            VecFx32 camUp;
            VecFx32 camTarget;
        };
    };
} NNSG3dGlb;
extern NNSG3dGlb NNS_G3dGlb;
typedef struct NNSG3dSbcNodeDesc {
    u8 cmd;
    u8 nodeId;
    u8 parentNodeId;
    u8 flag;
} NNSG3dSbcNodeDesc;
typedef struct NNSG3dResDictTreeNode {
    u8 refBit;
    u8 idxLeft;
    u8 idxRight;
    u8 idxEntry;
} NNSG3dResDictTreeNode;
typedef struct NNSG3dResDict {
    u8 revision;
    u8 numEntry;
    u16 sizeDictBlk;
    u16 dummy;
    u16 ofsEntry;
} NNSG3dResDict;
typedef struct NNSG3dResDictEntryHdr {
    u16 sizeUnit;
    u16 ofsName;
} NNSG3dResDictEntryHdr;
typedef struct NNSG3dResDictUnit {
    u32 ofsData;
} NNSG3dResDictUnit;
typedef struct NNSG3dResNodeData {
    u16 flag;
    s16 rotM00;
    fx32 trans[3];
} NNSG3dResNodeData;
typedef struct NNSG3dResMdlInfo {
    u8 sbcType;
    u8 scalingRule;
    u8 texMtxMode;
    u8 numNode;
    u8 numMat;
    u8 numShp;
    u8 firstUnusedMtxStackId;
    u8 dummy_;
    fx32 posScale;
    fx32 invPosScale;
    u16 numVertex;
    u16 numPolygon;
    u16 numTriangle;
    u16 numQuad;
    fx16 boxX;
    fx16 boxY;
    fx16 boxZ;
    fx16 boxW;
    fx16 boxH;
    fx16 boxD;
    fx32 boxPosScale;
    fx32 boxInvPosScale;
} NNSG3dResMdlInfo;
typedef struct NNSG3dResMdl {
    u32 size;
    u32 ofsSbc;
    u32 ofsMat;
    u32 ofsShp;
    u32 ofsEvpMtx;
    NNSG3dResMdlInfo info;
    NNSG3dResDict nodeInfo;
} NNSG3dResMdl;
typedef struct NNSG3dResAnmHdr {
    u8 category0;
    u8 category1;
    u16 revision;
} NNSG3dResAnmHdr;
typedef struct NNSG3dResAnmCommon {
    NNSG3dResAnmHdr hdr;
    u16 numFrame;
} NNSG3dResAnmCommon;
typedef struct NNSG3dResJntAnm {
    NNSG3dResAnmHdr hdr;
    u16 numFrame;
    u16 numNode;
    u32 flag;
    u32 ofsRot3;
    u32 ofsRot9;
    u16 ofsNodeAnm[1];
} NNSG3dResJntAnm;
typedef struct NNSG3dPivotSlot {
    u8 index;
    u8 others[3];
} NNSG3dPivotSlot;
typedef struct NNSG3dJntAnmTInfo {
    u32 info;
    u32 offset;
} NNSG3dJntAnmTInfo;
typedef NNSG3dJntAnmTInfo NNSG3dJntAnmSInfo;
typedef NNSG3dJntAnmTInfo NNSG3dJntAnmRInfo;
typedef struct ScaleFx16 {
    fx16 s;
    fx16 invs;
} ScaleFx16;
typedef struct ScaleFx32 {
    fx32 s;
    fx32 invs;
} ScaleFx32;
typedef void (*NNSG3dJntScaleFunc)(NNSG3dJntAnmResult *pResult, const fx32 *pScale, const NNSG3dSbcNodeDesc *pCmd, u32 flag);
typedef struct NNSG3dResItemTag {
    u16 tag;
    u16 size;
} NNSG3dResItemTag;
typedef struct NNSG3dResMat {
    u16 ofsDictTexToMatList;
    u16 ofsDictPlttToMatList;
    NNSG3dResDict dict;
} NNSG3dResMat;
typedef struct NNSG3dResShp {
    NNSG3dResDict dict;
} NNSG3dResShp;
typedef struct NNSG3dResMatData {
    u16 itemTag;
    u16 size;
    u32 diffAmb;
    u32 specEmi;
    u32 polyAttr;
    u32 polyAttrMask;
    u32 texImageParam;
    u32 texImageParamMask;
    u16 texPlttBase;
    u16 flag;
    u16 origWidth;
    u16 origHeight;
    fx32 magW;
    fx32 magH;
    u32 effectData[1];
} NNSG3dResMatData;
typedef struct NNSG3dResShpData {
    u16 itemTag;
    u16 size;
    u32 flag;
    u32 ofsDisplayList;
    u32 sizeDisplayList;
} NNSG3dResShpData;
typedef struct NNSG3dMatAnmResult {
    u32 flag;
    u32 prmMatColor0;
    u32 prmMatColor1;
    u32 prmPolygonAttr;
    u32 prmTexImage;
    u32 prmTexPltt;
    fx32 scaleS;
    fx32 scaleT;
    fx16 sinR;
    fx16 cosR;
    fx32 transS;
    fx32 transT;
    u16 origWidth;
    u16 origHeight;
    fx32 magW;
    fx32 magH;
} NNSG3dMatAnmResult;
typedef struct NNSG3dVisAnmResult {
    u32 isVisible;
} NNSG3dVisAnmResult;
struct NNSG3dRS;
typedef void (*NNSG3dSbcCallBackFunc)(struct NNSG3dRS *pRS);
typedef void (*NNSG3dFuncMatTexMtx)(NNSG3dMatAnmResult *pResult);
typedef void (*NNSG3dFuncJntMtx)(const NNSG3dJntAnmResult *pResult);
typedef void (*NNSG3dFuncBlendMat)(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 idxMat);
typedef int (*NNSG3dFuncBlendJnt)(NNSG3dJntAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 idxNode);
typedef int (*NNSG3dFuncBlendVis)(NNSG3dVisAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 idxNode);
typedef struct NNSG3dRenderObj {
    u32 flag;
    const NNSG3dResMdl *resMdl;
    NNSG3dAnmObj *anmMat;
    NNSG3dFuncBlendMat funcBlendMat;
    NNSG3dAnmObj *anmJnt;
    NNSG3dFuncBlendJnt funcBlendJnt;
    NNSG3dAnmObj *anmVis;
    NNSG3dFuncBlendVis funcBlendVis;
    NNSG3dSbcCallBackFunc cbFunc;
    u8 cbCmd;
    u8 cbTiming;
    u8 reserved26[2];
    NNSG3dSbcCallBackFunc cbInitFunc;
    u32 reserved2C;
    const u8 *ptrSbc;
    NNSG3dJntAnmResult *recJntAnm;
    NNSG3dMatAnmResult *recMatAnm;
    u32 matAnmExist[2];
    u32 jntAnmExist[2];
    u32 visAnmExist[2];
} NNSG3dRenderObj;
typedef struct NNSG3dRS {
    const NNSG3dSbcNodeDesc *c;
    NNSG3dRenderObj *pRenderObj;
    u32 flag;
    NNSG3dSbcCallBackFunc cbVecFunc[32];
    u8 cbVecTiming[32];
    u8 currentNode;
    u8 currentMat;
    u8 currentNodeDesc;
    u8 dummy_;
    NNSG3dMatAnmResult *pMatAnmResult;
    NNSG3dJntAnmResult *pJntAnmResult;
    NNSG3dVisAnmResult *pVisAnmResult;
    u32 isMatCached[2];
    union {
        u32 bits[4];
        struct {
            u32 isMtxCached[2];
            u32 isEvpCached[2];
        };
    };
    const NNSG3dResDict *nodeDict;
    NNSG3dResMat *pResMat;
    NNSG3dResShp *pResShp;
    fx32 posScale;
    fx32 invPosScale;
    NNSG3dJntScaleFunc jntScaleFunc;
    NNSG3dFuncJntMtx jntMtxFunc;
    NNSG3dFuncMatTexMtx matTexMtxFunc;
    NNSG3dMatAnmResult tmpMatAnmResult;
    NNSG3dJntAnmResult tmpJntAnmResult;
    NNSG3dVisAnmResult tmpVisAnmResult;
} NNSG3dRS;
typedef union NNSG3dResName {
    char name[16];
    u32 val[4];
} NNSG3dResName;
typedef struct NNSG3dResMatAnm {
    NNSG3dResAnmHdr hdr;
    u16 numFrame;
    u16 dummy;
    NNSG3dResDict dict;
} NNSG3dResMatAnm;
typedef struct NNSG3dResMatAnmData {
    u32 diffuse;
    u32 ambient;
    u32 specular;
    u32 emission;
    u32 polygonAlpha;
} NNSG3dResMatAnmData;
typedef struct NNSG3dResTexSRTAnm {
    NNSG3dResAnmHdr hdr;
    u16 numFrame;
    u16 dummy;
    NNSG3dResDict dict;
} NNSG3dResTexSRTAnm;
typedef struct NNSG3dTexSRTTrack {
    u32 info;
    u32 offset;
} NNSG3dTexSRTTrack;
typedef struct NNSG3dResTexSRTAnmData {
    NNSG3dTexSRTTrack scaleS;
    NNSG3dTexSRTTrack scaleT;
    NNSG3dTexSRTTrack rot;
    NNSG3dTexSRTTrack transS;
    NNSG3dTexSRTTrack transT;
} NNSG3dResTexSRTAnmData;
typedef struct NNSG3dResTexPatAnm {
    NNSG3dResAnmHdr hdr;
    u16 numFrame;
    u8 numTex;
    u8 numPltt;
    u16 ofsTexName;
    u16 ofsPlttName;
    NNSG3dResDict dict;
} NNSG3dResTexPatAnm;
typedef struct NNSG3dVec3Fx {
    fx32 x;
    fx32 y;
    fx32 z;
} NNSG3dVec3Fx;
typedef struct NNSG3dMayaScaleRow {
    NNSG3dVec3Fx invScale;
    fx32 reserved0C[3];
} NNSG3dMayaScaleRow;
typedef struct NNSG3dTexMtxCmd {
    u32 op;
    u32 mtxMode;
    MtxFx44 mtx;
    u32 mtxModeRestore;
} NNSG3dTexMtxCmd;
typedef struct NNSG3dTexMtxCmd43 {
    u32 op;
    u32 mtxMode;
    MtxFx43 mtx;
    u32 mtxModeRestore;
} NNSG3dTexMtxCmd43;
typedef void (*NNSG3dTexMtxBuildFunc)(MtxFx44 *pMtx, const NNSG3dMatAnmResult *pResult);
typedef struct NNSG3dResVisAnm {
    NNSG3dResAnmHdr hdr;
    u16 numFrame;
    u16 numNode;
    u8 reserved08[4];
    u32 visData[1];
} NNSG3dResVisAnm;
typedef struct NNSG3dResTexPatAnmFV {
    u16 idxFrame;
    u8 idTex;
    u8 idPltt;
} NNSG3dResTexPatAnmFV;
typedef struct NNSG3dResTexInfo {
    u32 vramKey;
    u16 sizeTex;
    u16 ofsDict;
    u16 flag;
    u16 dummy_;
    u32 ofsTex;
} NNSG3dResTexInfo;
typedef struct NNSG3dResTex4x4Info {
    u32 vramKey;
    u16 sizeTex;
    u16 ofsDict;
    u16 flag;
    u16 dummy_;
    u32 ofsTex;
    u32 ofsTexPlttIdx;
} NNSG3dResTex4x4Info;
typedef struct NNSG3dResPlttInfo {
    u32 vramKey;
    u16 sizePltt;
    u16 flag;
    u16 ofsDict;
    u16 dummy_;
    u32 ofsPlttData;
} NNSG3dResPlttInfo;
typedef struct NNSG3dResTex {
    u32 header[2];
    NNSG3dResTexInfo texInfo;
    NNSG3dResTex4x4Info tex4x4Info;
    NNSG3dResPlttInfo plttInfo;
    NNSG3dResDict dictTex;
} NNSG3dResTex;
typedef struct NNSG3dResFileHeader {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u16 headerSize;
    u16 dataBlocks;
} NNSG3dResFileHeader;
typedef struct NNSG3dResDataBlockHeader {
    u32 kind;
    u32 size;
} NNSG3dResDataBlockHeader;
typedef struct NNSG3dResMdlSet {
    NNSG3dResDataBlockHeader header;
    NNSG3dResDict dict;
} NNSG3dResMdlSet;
typedef struct NNSG3dResDictTexData {
    u32 texImageParam;
    u32 extraParam;
} NNSG3dResDictTexData;
typedef struct NNSG3dResDictPlttData {
    u16 offset;
    u16 flag;
} NNSG3dResDictPlttData;
typedef struct G3dResource {
    u16 magic;
    u16 type;
    void *file;
} G3dResource;
typedef struct G3dRender {
    u16 magic;
    NNSG3dRenderObj *rndObj;
    G3dResource *mdlRes;
    G3dResource *texRes;
} G3dRender;
typedef struct G3dAnime {
    u16 magic;
    NNSG3dAnmObj *anmObj;
    const G3dResource *anmRes;
} G3dAnime;
typedef struct G3dObject {
    u16 magic;
    G3dRender *render;
    G3dAnime **anmTbl;
    u16 anmCount;
} G3dObject;
typedef struct G3dObjectStatus {
    VecFx32 trans;
    VecFx32 scale;
    MtxFx33 rotate;
} G3dObjectStatus;
typedef struct G3dProjection {
    u32 type;
    fx32 fovySinOrTop;
    fx32 fovyCosOrBottom;
    fx32 aspectOrLeft;
    fx32 right;
    fx32 nearClip;
    fx32 farClip;
    fx32 scaleW;
} G3dProjection;
typedef struct G3dLight {
    u16 vecX;
    u16 vecY;
    u16 vecZ;
    u16 color;
} G3dLight;
typedef struct G3dLookAt {
    VecFx32 camPos;
    VecFx32 camUp;
    VecFx32 target;
} G3dLookAt;
typedef struct G3dSystemWork {
    NNSFndAllocator allocator;
    void *plttManagerWork;
    void *texManagerWork;
    u16 heapId;
    u8 pad_1a[2];
    G3dProjection projection;
    G3dLight lights[4];
    G3dLookAt lookAt;
    u32 swapSortMode;
    u32 swapBufferMode;
    void (*glbFlushFunc)(void);
    u32 texManagerMode;
    u32 plttManagerMode;
    u32 swapRequest;
    void (*drawCallback)(NNSG3dRenderObj *rndObj, u32 arg);
    u32 drawCallbackArg;
} G3dSystemWork;
typedef struct G3dSystem {
    G3dSystemWork *work;
    u32 polygonCount;
    u32 vertexCount;
} G3dSystem;
extern void G3D_SYSTEM_InitHeader(u32 texManMode, u32 texManSize, u32 plttManMode, u32 plttManSize, u16 geBufSize, s16 heapId,
                                  void (*setUpFunc)(void));
extern void G3D_SYSTEM_Exit(void);
extern void G3D_SYSTEM_GetProjection(G3dProjection *proj);
extern void G3D_SYSTEM_SetProjection(const G3dProjection *proj);
extern void G3D_SYSTEM_SetLight(u32 lightIdx, const G3dLight *light);
extern void G3D_SYSTEM_GetLookAt(G3dLookAt *lookAt);
extern void G3D_SYSTEM_SetLookAt(const G3dLookAt *lookAt);
extern void G3D_SYSTEM_SetSwapBuffersMode(u32 sortMode, u32 bufferMode);
extern u32 G3D_SYSTEM_GetTexManagerMode(void);
extern u32 G3D_SYSTEM_GetPlttManagerMode(void);
extern void G3D_SYSTEM_SetGlbFlushMode(u32 mode);
extern void G3D_SYSTEM_FlushGlbDefault(void);
extern u32 G3D_SYSTEM_GetResourceSize(void);
extern void G3D_SYSTEM_InitResourceByKind(G3dResource *res, u32 kind, void *file);
extern void G3D_SYSTEM_InitResourceByFile(G3dResource *res, NNSG3dResFileHeader *file);
extern G3dResource *G3D_SYSTEM_CreateResourceArc(u32 arcId, u32 dataId);
extern G3dResource *G3D_SYSTEM_CreateResourceArcHandle(struct ArcHandle *arc, u32 dataId);
extern G3dResource *G3D_SYSTEM_CreateResourcePath(const char *path, u32 dataId);
extern void G3D_SYSTEM_DeleteResource(G3dResource *res);
extern void *G3D_SYSTEM_GetResourceFile(G3dResource *res);
extern u32 G3D_SYSTEM_CheckResourceType(G3dResource *res, u32 kind);
extern void G3D_SYSTEM_CutTexture(G3dResource *res);
extern BOOL G3D_SYSTEM_TransVramTexture(G3dResource *res);
extern BOOL G3D_SYSTEM_TransVramTextureAndCut(G3dResource *res);
extern BOOL G3D_SYSTEM_FreeVramTexture(G3dResource *res);
extern BOOL G3D_SYSTEM_AllocVramTexture(G3dResource *res);
extern BOOL G3D_SYSTEM_TransAllocatedTexture(G3dResource *res);
extern NNSG3dResTex *G3D_SYSTEM_GetResourceTex(G3dResource *res);
extern BOOL G3D_SYSTEM_AllocTexVramKeys(NNSG3dResTex *tex, u32 *texKey, u32 *tex4x4Key);
extern BOOL G3D_SYSTEM_AllocPlttVramKey(NNSG3dResTex *tex, u32 *plttKey);
extern BOOL G3D_SYSTEM_IsTextureInVram(G3dResource *res);
extern u32 G3D_SYSTEM_GetTexVramKey(G3dResource *res);
extern u32 G3D_SYSTEM_GetPlttVramKey(G3dResource *res);
extern void *G3D_SYSTEM_GetTexDataAddr(G3dResource *res);
extern void *G3D_SYSTEM_GetPlttDataAddr(G3dResource *res);
extern G3dRender *G3D_SYSTEM_CreateRender(G3dResource *mdlRes, u32 mdlIdx, G3dResource *texRes);
extern void G3D_SYSTEM_DeleteRender(G3dRender *render);
extern G3dResource *G3D_SYSTEM_GetRenderMdlRes(G3dRender *render);
extern G3dResource *G3D_SYSTEM_GetRenderTexRes(G3dRender *render);
extern NNSG3dRenderObj *G3D_SYSTEM_GetRenderObj(G3dRender *render);
extern G3dAnime *G3D_SYSTEM_CreateAnime(G3dRender *render, const G3dResource *anmRes, u32 anmIdx);
extern void G3D_SYSTEM_DeleteAnime(G3dAnime *anime);
extern NNSG3dAnmObj *G3D_SYSTEM_GetAnimeObj(G3dAnime *anime);
extern G3dObject *G3D_SYSTEM_CreateObject(G3dRender *render, G3dAnime **anmTbl, int anmCount);
extern void G3D_SYSTEM_DeleteObject(G3dObject *obj);
extern G3dRender *G3D_SYSTEM_GetObjectRender(G3dObject *obj);
extern G3dAnime *G3D_SYSTEM_GetObjectAnime(G3dObject *obj, int anmIdx);
extern u16 G3D_SYSTEM_GetObjectAnimeCount(G3dObject *obj);
extern BOOL G3D_SYSTEM_EnableObjectAnime(G3dObject *obj, u32 anmIdx);
extern BOOL G3D_SYSTEM_DisableObjectAnime(G3dObject *obj, u32 anmIdx);
extern BOOL G3D_SYSTEM_ResetObjectAnimeFrame(G3dObject *obj, u16 anmIdx);
extern BOOL G3D_SYSTEM_GetObjectAnimeFrame(G3dObject *obj, u32 anmIdx, fx32 *frame);
extern BOOL G3D_SYSTEM_SetObjectAnimeFrame(G3dObject *obj, u16 anmIdx, const fx32 *frame);
extern BOOL G3D_SYSTEM_GetObjectAnimeFrameMax(G3dObject *obj, int anmIdx, fx32 *frameMax);
extern BOOL G3D_SYSTEM_IncObjectAnimeFrame(G3dObject *obj, int anmIdx, fx32 step);
extern BOOL G3D_SYSTEM_LoopObjectAnimeFrame(G3dObject *obj, int anmIdx, fx32 step);
extern void G3D_SYSTEM_DrawStart(void);
extern void G3D_SYSTEM_DrawEnd(void);
extern void G3D_SYSTEM_SwapBuffersMain(void);
extern void G3D_SYSTEM_ApplyLookAt(void);
extern void G3D_SYSTEM_DrawObject(G3dObject *obj, G3dObjectStatus *status);
extern BOOL G3D_SYSTEM_DrawObjectCulling(G3dObject *obj, G3dObjectStatus *status);
extern BOOL G3D_SYSTEM_CheckObjectCulling(G3dObject *obj);
extern void G3D_SYSTEM_DrawRenderObj(NNSG3dRenderObj *rndObj);
extern void G3D_SYSTEM_ResetDrawCounts(void);
extern void G3D_SYSTEM_Init(int, int, int, int, int, int, void (*)(struct TcbTask *, void *));
extern void GF_FONT_InitTextColor(void);
struct TcblTask;
typedef void (*TcblFunc)(struct TcblTask *task, void *work);
struct TcblTask;
struct TcblSystem;
extern void *TCBL_GetOwnedWork(struct TcblTask *task);
extern struct TcblTask *TCBL_GetTaskSlot(struct TcblSystem *tcbl, u32 index);
extern struct TcblTask *TCBL_PopFreeTask(struct TcblSystem *tcbl);
extern void TCBL_PushFreeTask(struct TcblSystem *tcbl, struct TcblTask *task);
extern void TCBL_InitTaskLinks(struct TcblSystem *tcbl, struct TcblTask *task);
extern void TCBL_FreeTask(struct TcblTask *task);
extern void *TCBL_GetTaskWork(struct TcblTask *task);
extern void TCBL_BuildFreeList(struct TcblSystem *tcbl);
extern struct TcblSystem *TCBL_CreateHeader(u16 heapId, u16 workHeapId, u32 taskCount, u32 workSize);
extern void TCBL_Main(struct TcblSystem *tcbl);
extern void TCBL_Destroy(struct TcblSystem *tcbl);
extern void TCBL_DeleteAllTasks(struct TcblSystem *tcbl);
extern void TCBL_DeleteTask(struct TcblTask *task);
extern struct TcblTask *TCBL_AddTask(struct TcblSystem *tcbl, TcblFunc func, u32 workSize, u32 priority);
extern void TCBL_SetTaskFunc(struct TcblTask *task, TcblFunc func);
extern void *TCBL_GetWork(struct TcblTask *task);
extern struct TcblSystem *TCBL_Create(int, int, int, int);
struct TcblSystem;
struct TcbTask;
extern void BMP_WIN_Exit(void);
struct AnimBank;
extern u32 ARC_UTIL_UploadBgCharFromArchiveHeader(u32 archiveID, u32 memberIdx, u32 bgId, u32 tileOffset, u32 size,
                                                  u32 compressed, u16 heapID);
extern u32 ARC_UTIL_UploadBgCharFromHandle(void *arc, u32 memberIdx, u32 bgId, u32 tileOffset, u32 size, u32 heapID,
                                           u16 allocFlags);
extern u32 ARC_UTIL_UploadBgChar(void *buf, u32 bgId, u32 tileOffset, u32 size, u32 unused);
extern u32 ARC_UTIL_RegisterObjCharFromArchive(u32 archiveID, u32 memberIdx, u32 bgId, u32 size, u32 heapID, u16 flags);
extern u32 ARC_UTIL_RegisterObjCharFromHandle(void *arc, u32 memberIdx, u32 bgId, u32 size, u32 heapID, u16 flags);
extern u32 ARC_UTIL_RegisterObjChar(void *buf, u32 bgId, u32 size);
extern u32 ARC_UTIL_UploadScreenFromHandle(void *arc, u32 memberIdx, int kind, int dest, int size, int heapID, u16 allocFlags);
extern u32 ARC_UTIL_UploadScreen(void *buf, u32 kind, u32 dest, u32 size);
extern void ARC_UTIL_UploadBgPaletteFromArchiveHeader(u32 archiveID, u32 memberIdx, u32 channel, u32 offset, u32 size,
                                                      u32 heapID, u16 flags);
extern void ARC_UTIL_UploadBgPaletteFromHandle(void *arc, u32 memberIdx, u32 channel, u32 offset, u32 size, u32 heapID,
                                               u16 flags);
extern u32 ARC_UTIL_UploadBgPaletteAddFromArchive(u32 archiveID, u32 memberIdx, u32 channel, u32 offset, u32 add, u32 size,
                                                  u32 heapID, u16 flags);
extern void ARC_UTIL_UploadBgPaletteAddFromHandle(void *arc, u32 memberIdx, u32 channel, u32 offset, u32 add, u32 size,
                                                  u32 heapID, u16 flags);
extern u32 ARC_UTIL_UploadBgPaletteAddFromHandleExt(void *arc, u32 memberIdx, u32 channel, u32 offset, u32 add, u32 size,
                                                    u32 heapID, u16 flags);
extern u32 ARC_UTIL_UploadBgPalette(void *file, u32 channel, u32 offset, u32 add, u32 size, u32 flag);
extern void ARC_UTIL_UploadPaletteFromArchiveWholeHeader(u32 archiveID, u32 memberIdx, u32 kind, u32 dest, u32 size,
                                                         u16 flags);
extern void ARC_UTIL_UploadPaletteFromHandleWhole(void *arc, u32 memberIdx, int kind, u32 dest, int size, u16 flags);
extern void ARC_UTIL_UploadPaletteFromArchive(u32 archiveID, u32 memberIdx, u32 kind, u32 offset, u32 dest, u32 size,
                                              u16 flags);
extern void ARC_UTIL_UploadPaletteFromHandle(void *arc, u32 memberIdx, u32 kind, u32 offset, u32 dest, u32 size, u16 flags);
extern void ARC_UTIL_UploadPalette(void *file, u32 kind, u32 offset, u32 dest, u32 size);
extern void *ARC_UTIL_LoadBgCharDataFromArchive(u32 archiveID, u32 memberIdx, u32 heapID, void *unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadBgCharDataFromHandle(void *arc, u32 memberIdx, u32 heapID, void *unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadScreenDataFromArchive(u32 archiveID, u32 memberIdx, u32 heapID, void *unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadScreenDataFromHandle(void *arc, u32 memberIdx, u32 heapID, void *unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadPaletteDataFromArchive(u32 archiveID, u32 memberIdx, u32 heapID, void *unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadPaletteDataFromHandle(void *arc, u32 memberIdx, u32 heapID, void **out, u16 flags);
extern void *ARC_UTIL_LoadPaletteBlockFromArchive(u32 archiveID, u32 memberIdx, void *unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadPaletteBlockFromHandle(void *arc, u32 memberIdx, void *unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadCellBankFromArchive(u32 archiveID, u32 memberIdx, u32 heapID, CellDataBank **unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadCellBankFromHandle(void *arc, u32 memberIdx, u32 heapID, CellDataBank **unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadMultiCellBankFromArchive(u32 archiveID, u32 memberIdx, u32 heapID, struct AnimBank **unpackedOut,
                                                   u16 flags);
extern void *ARC_UTIL_LoadMultiCellBankFromHandle(void *arc, u32 memberIdx, u32 heapID, struct AnimBank **unpackedOut,
                                                  u16 flags);
extern void *ARC_UTIL_LoadAnimBankFromArchive(u32 archiveID, u32 memberIdx, u32 heapID, MultiCellBank **unpackedOut,
                                              u16 flags);
extern void *ARC_UTIL_LoadAnimBankFromHandle(void *arc, u32 memberIdx, u32 heapID, MultiCellBank **unpackedOut, u16 flags);
extern void *ARC_UTIL_LoadMultiAnimBankFromArchive(u32 archiveID, u32 memberIdx, u32 heapID, struct AnimBank **unpackedOut,
                                                   u16 flags);
extern void *ARC_UTIL_LoadMultiAnimBankFromHandle(void *arc, u32 memberIdx, u32 heapID, struct AnimBank **unpackedOut,
                                                  u16 flags);
extern void *ARC_UTIL_LoadMember(int archiveID, int memberIdx, int decompress, s32 heapID);
extern void *ARC_UTIL_LoadMemberWithSize(int archiveID, int memberIdx, int decompress, u16 heapID, u32 *out);
extern void *ARC_UTIL_LoadHandleMember(void *narc, u32 fileID, u32 decompress, u16 heapID);
extern void *ARC_UTIL_LoadHandleMemberWithSize(void *narc, int fileID, int decompress, u32 heapID, u32 *out_size);
extern u32 ARC_UTIL_UploadBgCharFromArchive(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern void ARC_UTIL_UploadBgPaletteFromArchive(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern void ARC_UTIL_UploadPaletteFromArchiveWhole(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
struct BmpWin;
extern struct BmpWin *BMP_WIN_Create(u32 bgLayer, u32 posX, u32 posY, u8 width, u8 height, u8 palette, u8 allocDir);
extern struct Bmp *BMP_WIN_GetBmp(struct BmpWin *p);
extern void BMP_WIN_MakeScreen(struct BmpWin *win);
extern void BMP_WIN_TransferChars(struct BmpWin *win);
extern struct GfFont *GF_FONT_Create(int archiveId, int fileId, int format, int isFixedWidth, u32 heapId);
struct PrintQueue;
extern struct MsgBank *MSGDATA_CreateFromArchive(u32 resident, u32 arcId, u16 fileId, u32 heapId);
extern u32 GPOWER_GetSpecialPowerId(void);
struct Strbuf;
extern void STRBUF_Delete(struct Strbuf *strbuf);
extern unsigned int MSGDATA_Delete(struct MsgBank *bank);
extern u32 GF_FONT_Delete(struct GfFont *font);
extern u32 BMP_WIN_Delete(struct BmpWin *win);
struct ArcHandle;
typedef struct G3dUtilUnit {
    u16 resIdx;
    u16 resCount;
    u16 objIdx;
    u16 objCount;
} G3dUtilUnit;
typedef struct G3dUtil {
    void **res;
    u8 *resStat;
    u16 resCount;
    void **obj;
    u8 *objStat;
    u16 objCount;
    G3dUtilUnit unit[0x40];
    u16 heapID;
} G3dUtil;
typedef struct G3dUtilAnimeSetup {
    u16 anmResIdx;
    u16 anmDatIdx;
} G3dUtilAnimeSetup;
typedef struct G3dUtilObjSetup {
    u16 mdlResIdx;
    u16 mdlDatIdx;
    u16 texResIdx;
    u16 pad_06;
    G3dUtilAnimeSetup *anmTbl;
    u16 anmCount;
} G3dUtilObjSetup;
typedef struct G3dUtilResSetup {
    union {
        u32 id;
        const char *path;
    } arc;
    u16 dat;
    u16 pad_06;
    u32 type;
} G3dUtilResSetup;
typedef struct G3dUtilSetup {
    G3dUtilResSetup *resTbl;
    u16 resCount;
    G3dUtilObjSetup *objTbl;
    u16 objCount;
} G3dUtilSetup;
extern G3dUtil *G3D_UTIL_CreateHeader(u16 resCount, u16 objCount, u16 heapID);
extern void G3D_UTIL_Delete(G3dUtil *util);
extern u16 G3D_UTIL_AddUnit(G3dUtil *util, const G3dUtilSetup *setup);
extern u16 G3D_UTIL_AddUnitLoaded(G3dUtil *util, const G3dUtilSetup *setup);
extern u16 G3D_UTIL_AddUnitFromArchive(G3dUtil *util, const G3dUtilSetup *setup, struct ArcHandle *archive);
extern void G3D_UTIL_RemoveUnit(G3dUtil *util, u32 unitIdx);
extern void G3D_UTIL_LoadUnitResources(G3dUtil *util, u16 unitIdx, const G3dUtilSetup *setup, u16 heapID);
extern void G3D_UTIL_LoadUnitResourcesFromArchive(G3dUtil *util, u16 unitIdx, const G3dUtilSetup *setup, u32 heapID,
                                                  struct ArcHandle *arc);
extern void G3D_UTIL_FreeUnitResources(G3dUtil *util, u32 unitIdx);
extern void G3D_UTIL_BuildUnitObjects(G3dUtil *util, u16 unitIdx, const G3dUtilSetup *setup, u16 heapID);
extern void G3D_UTIL_BuildUnitObjectsLoaded(G3dUtil *util, u16 unitIdx, const G3dUtilSetup *setup, u16 heapID);
extern void G3D_UTIL_FreeUnitObjects(G3dUtil *util, u32 unitIdx);
extern u32 G3D_UTIL_GetUnitObjIdx(G3dUtil *util, int unitIdx);
extern u16 G3D_UTIL_GetUnitObjCount(G3dUtil *util, int unitIdx);
extern void *G3D_UTIL_GetResource(G3dUtil *util, int resIdx);
extern G3dObject *G3D_UTIL_GetObjectHeader(G3dUtil *util, int objIdx);
extern struct G3dUtil *G3D_UTIL_Create(u32 a, u32 b, u32 heap);
extern struct G3dObject *G3D_UTIL_GetObject(struct G3dUtil *a, u16 b);
struct G3dObject;
extern fx32 FX_Div(fx32 numer, fx32 denom);
struct G3dCamera;
extern struct G3dCamera *G3D_CAMERA_CreateHeader(u32 mode, u32 nearClip, u32 farClip, u32 fieldOfView, u32 aspectRatio,
                                                 u32 scale, u32 roll, u32 flags, VecFx32 *eye, VecFx32 *target, VecFx32 *up,
                                                 u16 heapID);
extern u32 G3D_CAMERA_Delete(void *camera);
extern void G3D_CAMERA_Reset(struct G3dCamera *camera);
extern void G3D_CAMERA_GetEye(struct G3dCamera *camera, VecFx32 *out);
extern void G3D_CAMERA_SetEye(struct G3dCamera *camera, const VecFx32 *in);
extern void G3D_CAMERA_GetCamUp(struct G3dCamera *camera, VecFx32 *out);
extern void G3D_CAMERA_SetCamUp(struct G3dCamera *camera, const VecFx32 *in);
extern void G3D_CAMERA_GetCamTarget(struct G3dCamera *camera, VecFx32 *out);
extern void G3D_CAMERA_SetCamTarget(struct G3dCamera *camera, const VecFx32 *in);
extern void G3D_CAMERA_GetNear(struct G3dCamera *camera, u32 *out);
extern void G3D_CAMERA_SetNear(struct G3dCamera *camera, const u32 *in);
extern void G3D_CAMERA_SetFar(struct G3dCamera *camera, const u32 *in);
extern int G3D_CAMERA_GetMode(struct G3dCamera *camera);
extern void G3D_CAMERA_SetFovySin(struct G3dCamera *camera, u32 v);
extern void G3D_CAMERA_GetFovyCos(struct G3dCamera *camera, u32 *out);
extern void G3D_CAMERA_SetFovyCos(struct G3dCamera *camera, u32 v);
extern void G3D_CAMERA_GetNearClipAlt(struct G3dCamera *camera, u32 *out);
extern void G3D_CAMERA_SetNearClipAlt(struct G3dCamera *camera, u32 v);
extern void G3D_CAMERA_GetFarClipAlt(struct G3dCamera *camera, u32 *out);
extern void G3D_CAMERA_SetFarClipAlt(struct G3dCamera *camera, u32 v);
extern struct G3dCamera *G3D_CAMERA_Create(int a, int s, int c, int d, int e, int f, int g, int h, struct VecFx32 *pos,
                                           struct VecFx32 *up, struct VecFx32 *tgt, int heap);
extern struct IcaAnime *ICA_ANIME_CreateStream(u32 heap, u32 arcId, u32 dataId, u32 bufFrameNum);
struct LightSlotValue;
struct LightSetDesc;
struct LightSlot;
struct Rgb555;
extern struct LightSlotValue *G3D_LIGHT_CreateSlotsHeader(const struct LightSetDesc *set, u16 heapID);
extern u32 G3D_LIGHT_DeleteSlots(void *slots);
extern void G3D_LIGHT_ApplySlots(struct LightSlot *slots);
extern void G3D_LIGHT_GetDirection(struct LightSlot *slots, u8 i, struct Rgb555 *out);
extern void G3D_LIGHT_SetDirection(struct LightSlot *slots, u8 i, struct Rgb555 *in);
extern void G3D_LIGHT_GetColor(struct LightSlot *slots, u8 i, u16 *out);
extern void G3D_LIGHT_SetColor(struct LightSlot *slots, u32 i, u16 *in);
extern struct LightSlotValue *G3D_LIGHT_CreateSlots(const struct LightSetDesc *s, u32 heap);
extern u32 ICA_ANIME_IncFrameNoLoop(struct IcaAnime *p, s32 v);
extern void ICA_ANIME_SetCameraStatus(void *camera, struct IcaAnime *anime);
struct G3dCamera;
struct G3dObjectStatus;
extern void ICA_ANIME_Delete(struct IcaAnime *p);
extern void ICA_ANIME_SetFrame(struct IcaAnime *p, s32 v);
extern void *ARC_TOOL_CreateHandle(unsigned int id, unsigned int heap);
struct DispVramCfg;
struct SysInit;
extern void ARC_TOOL_DeleteHandle(void *);
extern struct SaveControl *SAVE_CONTROL_Get(void);
extern struct MyStatus *SYSTEM_DATA_GetMyStatus(void *sys);
struct MiscSave;
extern struct MiscSave *MISC_GetBlock(struct SaveControl *save);
struct CgearSaveBlock;
extern struct CgearSaveBlock *BLOCK20_SAVEDATA_GetBlock(void *sys);
extern void *GAME_DATA_GetEventWorkFromSave(struct SaveControl *save);
extern void GAME_BEACON_RegisterClearCallback(void);
extern void STARTMENU_ReplaceWithBattleFlagProcNoSave(void);
extern void STARTMENU_ReplaceWithBattleFlagProcWithSave(void);
extern void *GFL_HEAP_Alloc(u32 heapId, u32 size, int clear, const char *site, u16 tag);
struct GameSyncData;
extern struct GameSyncData *GAME_SYNC_GetBlock(struct SaveControl *saveControl);
extern u8 BLOCK20_SAVEDATA_GetPending(struct CgearSaveBlock *block);
extern void MISC_SetSlotState(struct MiscSave *beacon, u32 slot, u8 state);
extern u32 GFL_NET_IsIdle(void);
extern u32 WIPE_SYS_EndCheck(void);
struct Bmp;
struct BlinkPalAnm;
extern s32 BLINK_PALANM_Update(struct BlinkPalAnm *anm);
extern unsigned int KEY_GetRepeat(void);
extern void BLINK_PALANM_ResetPhase(struct BlinkPalAnm *anm);
struct CGearSave;
extern u8 CGEAR_SAVE_GetObtained(struct CGearSave *save);
extern int APP_ENV_IsWirelessAvailable(void);
extern u32 APP_ENV_IsRunOnTwl(void);
extern void BMP_MENUWORK_LoadCharAndPltt(u32 a, u32 b, u32 c, u32 d, u16 e);
extern struct BlinkPalAnm *BLINK_PALANM_Create(u16 firstColor, u16 colorCount, u32 mode, u16 heap);
extern void BLINK_PALANM_LoadPalettes(struct BlinkPalAnm *anm, void *archive, u32 fileId, u32 srcStart, u32 dstStart);
extern u32 BLINK_PALANM_Delete(struct BlinkPalAnm *anm);
extern struct WordSet *WORDSET_CreateDefault(u16 heapId);
struct KeyCursor;
extern struct KeyCursor *APP_KEYCURSOR_CreateDefault(u32 id, u32 isLive, u32 isFlip, u16 heapId);
extern void APP_KEYCURSOR_Delete(struct KeyCursor *cursor);
extern unsigned int WORDSET_Delete(struct WordSet *p);
extern struct Strbuf *MSGDATA_AllocString(struct MsgBank *bank, u32 index);
extern void WORDSET_SetSlotMyStatus(struct WordSet *p, u32 i, void *a);
extern void WORDSET_CopyTaggedText(struct WordSet *words, struct Strbuf *dst, struct Strbuf *src);
extern void WORDSET_SetSlotFromMsg59(struct WordSet *p, u32 i, u32 v);
extern void WORDSET_SetSlotNumber(struct WordSet *p, u32 i, u32 a, u32 b, u32 c, u32 d);
extern u32 MYSTATUS_GetSex(const struct MyStatus *obj);
struct PlayerLocationData;
struct Location;
struct LocationRecordBuf;
struct LocationRecord;
extern u32 PLAYER_LOCATION_GetSize(void);
extern void PLAYER_LOCATION_Init(struct PlayerLocationData *location_data);
extern struct Location *PLAYER_LOCATION_Nop(struct PlayerLocationData *situation);
extern struct Location *PLAYER_LOCATION_GetLocationA(struct PlayerLocationData *location_data);
extern struct Location *PLAYER_LOCATION_GetLocationB(struct PlayerLocationData *location_data);
extern u16 *PLAYER_LOCATION_GetShortData(struct PlayerLocationData *location_data);
extern struct PlayerLocationData *PLAYER_LOCATION_GetData(void *save);
extern void PLAYER_LOCATION_SetRecordFromBuffer(void *save, const struct LocationRecordBuf *src);
extern void PLAYER_LOCATION_CopyRecordToBuffer(void *save, struct LocationRecordBuf *dest);
extern void PLAYER_LOCATION_CopyRecord(void *save, struct LocationRecord *dest);
extern void PLAYER_LOCATION_ReadFlashActiveFrom(struct PlayerLocationData *location_data, const void *src);
extern void PLAYER_LOCATION_WriteFlashActiveTo(const struct PlayerLocationData *location_data, void *dest);
extern void PLAYER_LOCATION_SetSeason(struct PlayerLocationData *location_data, u8 value);
extern void PLAYER_LOCATION_GetSeason(const struct PlayerLocationData *location_data, u8 *out);
extern void PLAYER_LOCATION_SetWeatherId(struct PlayerLocationData *location_data, u8 value);
extern void PLAYER_LOCATION_GetWeatherId(const struct PlayerLocationData *location_data, u8 *out);
extern void PLAYER_LOCATION_SetEggStepCounter(struct PlayerLocationData *location_data, u32 value);
extern void PLAYER_LOCATION_GetEggStepCounter(const struct PlayerLocationData *location_data, u32 *out);
extern u16 PLAYER_LOCATION_GetWalkCounter(const struct PlayerLocationData *location_data);
extern void PLAYER_LOCATION_SetWalkCounter(struct PlayerLocationData *location_data, u16 value);
extern void PLAYER_LOCATION_SetStepMessageCount(struct PlayerLocationData *location_data, u16 value);
extern u16 PLAYER_LOCATION_GetStepMessageCount(const struct PlayerLocationData *location_data);
extern u16 PLAYER_LOCATION_GetZoneId(const struct PlayerLocationData *location_data);
extern void PLAYER_LOCATION_SetZoneId(struct PlayerLocationData *location_data, u16 value);
struct LocationRecord;
extern u32 ZONEDATA_GetPlaceNameId(u32 id);
extern void ZONEDATA_Exit(void);
extern struct PlayTime *SYSTEM_DATA_GetPlayTime(void *sys);
extern u16 PLAYTIME_GetHours(const struct PlayTime *p);
extern u8 PLAYTIME_GetMinutes(const struct PlayTime *p);
extern void *ZUKAN_SAVE_GetBlock(void *);
struct ZukanSave;
extern u32 ZUKAN_SAVE_CountSeen(struct ZukanSave *pZukan, u32 heap);
extern u32 MISC_CountBadges(struct MiscSave *beacon);
struct BgWinFrmWork;
extern struct BgWinFrmWork *BGWINFRM_Create(u32 transMode, u32 frameMax, u32 heap);
extern void BGWINFRM_AddFrame(struct BgWinFrmWork *wk, u32 idx, u32 bgFrame, u32 sizeX, u32 sizeY);
extern void BGWINFRM_PutBmpWin(struct BgWinFrmWork *wk, u32 idx, void *bmpWin);
extern void BGWINFRM_Delete(struct BgWinFrmWork *wk);
extern void G2x_SetBlendAlpha_(u32 *reg, u32 a, u32 b, u32 c, u32 d);
extern u8 SAVE_CONTROL_HasFlashSave(struct SaveControl *saveControl);
extern u8 MISC_GetSlotState(struct MiscSave *beacon, u32 slot);
extern void MIi_CpuCopy16(void *srcp, void *destp, unsigned long size);
extern u32 GFL_HEAP_Free(void *p);
extern u16 *BGWINFRM_GetFrameBuffer(struct BgWinFrmWork *wk, u32 idx);
extern signed char MSG_SPEED_GetWait(void);
extern u8 BMP_WIN_GetBgLayer(struct BmpWin *win);
extern void BMP_MENUWORK_DrawWindowBorder(struct BmpWin *desc, u32 commitMode);
struct TextPrinter;
extern void APP_KEYCURSOR_Update(struct KeyCursor *cursor, struct TextPrinter *printStream, void *win);
extern void WIPE_SYS_Start(void *divisionMode, u32 mainPattern, u32 subPattern, u16 color, u32 frames, u32 wait, u32 heapId);
extern u32 SAVE_CONTROL_GetLoadFlags(struct SaveControl *saveControl);
extern int STARTMENU_TitleDemoInit(struct Proc *allocator);
extern void STARTMENU_TitleDemoUpdateTimer(TitleDemoWork *work);
extern void STARTMENU_TitleDemoCheckInput(TitleDemoWork *work);
extern int STARTMENU_TitleDemoMain(int unusedArg0, int unusedArg1, int unusedArg2, TitleDemoWork *work);
extern int STARTMENU_TitleDemoExit(struct Proc *procCtx, int unusedArg1, int unusedArg2, int *procArgs);
extern void STARTMENU_ResetDisplayState(void);
extern void STARTMENU_SetupDisplayBanks(void);
extern void STARTMENU_TitleDemoUpdateParts(TitleDemoWork *work);
extern void STARTMENU_CaptureVblankTask(void *task, TitleDemoCapture *capture);
extern void STARTMENU_CaptureInit(TitleDemoCapture *capture, int heap);
extern void STARTMENU_CaptureRunTasks(TitleDemoCapture *capture, int unused);
extern void STARTMENU_CaptureDelete(TitleDemoCapture *capture);
extern void STARTMENU_CaptureSetBlend(TitleDemoCapture *capture, unsigned short a, unsigned short b);
extern void STARTMENU_LogoInit(TitleDemoLogo *logo, u32 heap);
extern void STARTMENU_LogoUpdate(TitleDemoLogo *logo, int unused);
extern void STARTMENU_LogoDelete(TitleDemoLogo *logo);
extern void STARTMENU_Demo3dInit(TitleDemo3d *demo3d, u32 heap);
extern void STARTMENU_Demo3dUpdate(TitleDemo3d *demo3d, int unused);
extern void STARTMENU_Demo3dDelete(TitleDemo3d *demo3d);
extern void STARTMENU_Demo3dSetFrame(TitleDemo3d *demo3d, int x);
extern void STARTMENU_SpritesInit(TitleDemoSprites *sprites, int heap);
extern void STARTMENU_SpritesUpdate(TitleDemoSprites *sprites, int unused);
extern void STARTMENU_SpritesDelete(TitleDemoSprites *sprites);
extern int STARTMENU_MenuInit(struct Proc *a);
extern int STARTMENU_MenuMain(int unusedArg0, int unusedArg1, int unusedArg2, StartMenuWork *work);
extern int STARTMENU_MenuExit(struct Proc *procCtx, int unusedArg1, int unusedArg2, StartMenuWork *work);
extern int STARTMENU_StateSetup(StartMenuWork *work);
extern int STARTMENU_StateWaitStart(StartMenuWork *work);
extern int STARTMENU_StateWaitFade(StartMenuWork *work);
extern int STARTMENU_StateSelectAnim(StartMenuWork *work);
extern int STARTMENU_StateWaitPrint(StartMenuWork *work);
extern int STARTMENU_StateSelectRow(StartMenuWork *work);
extern int STARTMENU_StateScroll(StartMenuWork *work);
extern int STARTMENU_StateConnectPrompt(StartMenuWork *work);
extern int STARTMENU_StateConfirmPrompt(StartMenuWork *work);
extern int STARTMENU_StateInfoMessage(StartMenuWork *work);
extern int STARTMENU_StateUnlockNotices(StartMenuWork *work);
extern int STARTMENU_StateBeginFadeIn(StartMenuWork *work);
extern void STARTMENU_VblankTask(void);
extern void STARTMENU_AddVblankTask(StartMenuWork *work);
extern void STARTMENU_RemoveVblankTask(StartMenuWork *work);
extern void STARTMENU_ClearGraphics(void);
extern void STARTMENU_SetupBackgrounds(void);
extern void STARTMENU_TeardownBackgrounds(void);
extern void STARTMENU_LoadGraphics(void);
extern void STARTMENU_CreateBlinkPalette(StartMenuWork *work);
extern void STARTMENU_DeleteBlinkPalette(StartMenuWork *work);
extern void STARTMENU_CreateTextSystem(StartMenuWork *work);
extern void STARTMENU_DeleteTextSystem(StartMenuWork *work);
extern void STARTMENU_CreateRowWindows(StartMenuWork *work);
extern void STARTMENU_DeleteRowWindows(StartMenuWork *work);
extern void STARTMENU_CreateActors(StartMenuWork *work);
extern void STARTMENU_DeleteActors(StartMenuWork *work);
extern void STARTMENU_CreateFrameManager(StartMenuWork *work);
extern void STARTMENU_DeleteFrameManager(StartMenuWork *work);
extern void STARTMENU_StartBrightnessEffect(void);
extern void STARTMENU_BuildRowList(StartMenuWork *work);
extern void STARTMENU_LoadRowBuffers(StartMenuWork *work);
extern void STARTMENU_FreeRowBuffers(StartMenuWork *work);
extern void STARTMENU_SetRowActorY(StartMenuWork *work, u32 idx, s16 y);
extern void STARTMENU_LayoutRows(StartMenuWork *work);
extern void STARTMENU_DrawRowFrame(StartMenuWork *work, u32 i, u32 arg);
extern void STARTMENU_PaintRowPalette(StartMenuWork *work, u8 row, int y, int pal);
extern int STARTMENU_RowTileY(StartMenuWork *work, int y);
extern void STARTMENU_ScrollRowActors(StartMenuWork *work, int d);
extern int STARTMENU_MoveCursor(StartMenuWork *work, int d);
extern void STARTMENU_ShowRowActors(StartMenuWork *work, int flag);
extern void STARTMENU_DrawFrameBox(u8 x, u8 y, u8 w, u8 h, u8 bg);
extern void STARTMENU_ClearFrameBox(u8 x, u8 y, u8 w, u8 h, u8 bg);
extern void STARTMENU_OpenConfirmWindow(StartMenuWork *work);
extern void STARTMENU_CloseDescWindow(StartMenuWork *work, int mode);
extern void STARTMENU_OpenInfoWindow(StartMenuWork *work);
extern void STARTMENU_CloseInfoWindow(StartMenuWork *work);
extern void STARTMENU_OpenNoticeWindow(StartMenuWork *work);
extern void STARTMENU_StartMessage(StartMenuWork *work, u32 msgId);
extern void STARTMENU_HideMessageWindow(StartMenuWork *work);
extern int STARTMENU_UpdateMessage(StartMenuWork *work);
extern void STARTMENU_OpenYesNoMenu(StartMenuWork *work);
extern int STARTMENU_BeginFadeOut(StartMenuWork *work, int v);
extern int STARTMENU_BeginFadeIn(StartMenuWork *work, int v);
extern int STARTMENU_BeginSelectAnim(StartMenuWork *work, int v);
extern int STARTMENU_RefreshSaveStatus(StartMenuWork *work);
extern void STARTMENU_ChangeToIntroProc(void);
extern char d_021BD66C[];
extern char d_021BD974[];
extern char d_02184904[];
extern char ov088_id[];
extern char ov168_id[];
extern char d_021BD508[];
extern char d_021BD420[];
extern const struct BgTemplate d_021BD470;
extern const struct BgTemplate d_021BD490;
extern const struct BgTemplate d_021BD430;
extern const struct BgTemplate d_021BD450;
extern const s16 FX_SinCosTable_[];
extern const u32 d_021BD410[];
extern VecFx32 d_021BD3EC;
extern VecFx32 d_021BD3F8;
extern VecFx32 d_021BD404;
extern const u32 d_021BD3DC[];
extern char d_021BD538[];
extern char gClActorInitParam[];
extern StateFn gStartMenuStateTable[];
extern char d_021BDA00[];
extern char d_021DF538[];
extern char d_02213C4C[];
extern char d_0209DEF0[];
extern char d_021D77AC[];
extern char d_021F6D78[];
extern char d_021BD574[];
extern char ov121_id[];
extern char ov199_id[];
extern char ov016_id[];
extern char ov107_id[];
extern const NoticeEntry gStartMenuUnlockNotices[8];
extern char data_027e0000[];
extern char d_021BD60C[];
extern DispConfigBlock d_021BD678;
extern BgTemplateBlock d_021BD724;
extern BgTemplateBlock d_021BD764;
extern BgTemplateBlock d_021BD6C4;
extern BgTemplateBlock d_021BD6E4;
extern BgTemplateBlock d_021BD744;
extern BgTemplateBlock d_021BD6A4;
extern BgTemplateBlock d_021BD704;
extern const struct WindowTemplateEntry gStartMenuWindowTemplates[];
extern ClactResConfig d_021BD688;
extern char d_021BD5DC[];
extern char d_021BD5E4[];
extern char d_021BD5D4[];
extern const struct RowInfo gStartMenuRowInfo[];
extern char d_021BD818[];
struct Sub02008700Obj;
struct ProcSys;
struct Ctrl;
struct Sub020072A4Ctrl;
struct Sub02007168;
typedef struct LocationPos {
    u32 x, y, z;
} LocationPos;
typedef struct SaveLocation {
    u16 mapId;
    u16 pad02;
    LocationPos position;
    u32 spawnX, spawnY;
    s16 facing;
    s16 spawnFlags;
} SaveLocation;
typedef enum {
    Z0
} Zero;
struct SndWaveSetHeader;
extern void MYSTATUS_Copy(struct MyStatus *src, struct MyStatus *dest);
extern void PROCSYS_Delete(struct ProcSys *p);
extern u8 SAVE_CONTROL_GetOutsideSaveLoaded(struct SaveControl *saveControl);
extern int GF_OVERLAY_Load(signed int overlayId);
extern void GF_OVERLAY_Unload(int overlayId);
extern void *SAVE_OUTSIDE_Load(u32 heap);
extern void SAVE_OUTSIDE_Free(void *);
struct NameInArgs;
extern void NAMEIN_SETUP_FreeArgs(struct NameInArgs *args);
extern void CONFIG_SetBattleFlag(struct Config *config, int on);
extern unsigned int CONFIG_GetBattleFlag(const struct Config *config);
extern u8 MISC_GetSlotStates(struct MiscSave *beacon);
extern int SAVE_CONTROL_Reload(struct SaveControl *saveControl);
extern void CONFIG_ApplyTextLanguage(const struct Config *config);
extern void MISC_SetSlotStates(struct MiscSave *beacon, u8 states);
extern void MYSTATUS_NameFromStrbuf(u16 *out, struct Strbuf *buf);
extern void MYSTATUS_SetSex(struct MyStatus *, u32);
extern void MYSTATUS_SetId(struct MyStatus *obj, u32 value);
extern u32 GF_STANDARD_Rand(void);
extern void MYSTATUS_SetTrainerView(struct MyStatus *obj, u8 value);
extern void CONFIG_SetTextLanguage(struct Config *config, unsigned int on);
extern int TOUCHPANEL_HitTrg(const union TouchHitTable *p);
struct GfdLnkBlock;
struct GfdLnkRange;
struct GfdLnkBlockList;
struct GfdLnkBlockPool;
extern void NNS_GfdDoVramTransfer(void);
extern s32 NNS_GfdRegisterNewVramTransferTask(u32 type, u32 dstOffset, void *pSrc, s32 szByte);
extern u32 NNSi_GfdMergeAdjacentFreeBlocks(struct GfdLnkBlock **ppList, struct GfdLnkBlock **ppPool,
                                           struct GfdLnkRange *range);
extern void NNSi_GfdClearBlockListHead(struct GfdLnkBlock **ppHead);
extern struct GfdLnkBlock *NNSi_GfdInitBlockPool(struct GfdLnkBlock *blocks, u32 count);
extern u32 NNSi_GfdAddBlock(struct GfdLnkBlockList *list, struct GfdLnkBlockPool *pool, u32 start, u32 size);
extern int NNSi_GfdAllocBlockUnaligned(struct GfdLnkBlock **ppList, struct GfdLnkBlock **ppPool, u32 *pAddr, u32 size);
struct TimeIcon;
extern void TIME_ICON_Update(struct TimeIcon *icon);
struct TcbList;
extern struct TimeIcon *TIME_ICON_Create(struct TcbList *taskList, struct BmpWin *refWin, u8 fillColor, u8 waitInterval,
                                         u16 heapId);
extern void SAVE_OUTSIDE_ClearFlash(u32 heap);
extern int SAVE_CONTROL_EraseMainSave(struct SaveControl *saveControl);
extern u32 SAVE_CONTROL_LoadExtraSave(struct SaveControl *saveControl, u32 slot, u8 heapId);
extern void SAVE_CONTROL_EraseExtraSave(struct SaveControl *saveControl, u32 slot, u32 heapId);
extern void SAVE_CONTROL_DeleteExtraSave(struct SaveControl *saveControl, u32 slot);
extern void OS_ResetSystem(u32 parameter);
extern u8 MSGDATA_GetLanguage(void);
extern void MSGDATA_SetLanguage(u8);
extern signed char MSG_SPEED_GetWaitForSpeed(u32 idx);
extern int SAVE_CONTROL_StartSave(struct SaveControl *saveControl);
extern void SYSTEM_DATA_SetActive(void *);
extern u8 SAVE_CONTROL_GetOutsideSaveBroken(struct SaveControl *saveControl);
extern void SAVE_CONTROL_SetOutsideSaveLoaded(struct SaveControl *saveControl, u8 outsideSaveLoaded);
extern void SAVE_CONTROL_SetOutsideSaveBroken(struct SaveControl *saveControl, u8 outsideSaveBroken);
typedef struct BackupSaveData BackupSaveData;
typedef struct SaveDataParam SaveDataParam;
typedef struct SaveFooter SaveFooter;
struct BackupSaveData;
struct SaveDataParam;
struct SaveFooter;
typedef struct BackupSaveData BackupSaveData;
typedef struct SaveDataParam SaveDataParam;
typedef struct SaveFooter SaveFooter;
typedef void (*FlashErrorFunc)(u32 no_response);
extern int FLASH_ACCESS_Identify(u32 unused_arg);
extern u32 FLASH_ACCESS_Write(u32 flash_addr, const void *ram_src, u32 size, FlashErrorFunc on_error);
extern int FLASH_ACCESS_Read(u32 flash_addr, void *ram_dst, u32 size, void (*on_error)(void));
extern void FLASH_ACCESS_OnWriteDone(void *unused0);
extern u16 FLASH_ACCESS_StartWrite(u32 flash_addr, const void *ram_src, u32 size, FlashErrorFunc on_error);
extern int FLASH_ACCESS_PollWrite(u16 lock_id, u32 *success, FlashErrorFunc on_error);
extern void FLASH_ACCESS_CancelWrite(u16 lock_id);
extern u32 FLASH_ACCESS_GetBusyFlag(void);
extern void BACKUP_SYSTEM_Init(u32 heap_id, void (*read_error_func)(void), FlashErrorFunc write_error_func);
extern BackupSaveData *BACKUP_SYSTEM_CreateCore(const SaveDataParam *param, u32 heap_id, void *svwk, u32 svwk_size,
                                                u32 init_mode);
extern BackupSaveData *BACKUP_SYSTEM_Create(const SaveDataParam *param, u32 heap_id);
extern BackupSaveData *BACKUP_SYSTEM_CreateWithWork(const SaveDataParam *param, u32 heap_id, void *svwk, u32 svwk_size,
                                                    u32 init_mode);
extern void BACKUP_SYSTEM_Delete(BackupSaveData *sv);
extern u8 *BACKUP_SYSTEM_GetWork(BackupSaveData *sv, u32 *size);
extern u8 *BACKUP_SYSTEM_GetRecordWork(BackupSaveData *sv, u32 id);
extern void BACKUP_SYSTEM_ClearWork(BackupSaveData *sv);
extern void BACKUP_SYSTEM_GetDiffSize(BackupSaveData *sv, u32 *diff_size, u32 *total_size);
extern int BACKUP_SYSTEM_Erase(BackupSaveData *sv, u32 heap_id);
extern int BACKUP_SYSTEM_Load(BackupSaveData *sv, u32 heap_id);
extern void BACKUP_SYSTEM_StartSave(BackupSaveData *sv);
extern int BACKUP_SYSTEM_MainSave(BackupSaveData *sv);
extern void BACKUP_SYSTEM_CancelSave(BackupSaveData *sv);
extern void BACKUP_SYSTEM_InitLinkedSave(BackupSaveData *main_sv, BackupSaveData *link_sv, u32 *link_count);
extern int BACKUP_SYSTEM_MainLinkedSave(BackupSaveData *main_sv, BackupSaveData *link_sv);
extern int BACKUP_SYSTEM_LoadLinked(BackupSaveData *sv, u32 heap_id, u32 link_count);
extern u32 BACKUP_SYSTEM_GetWrittenSize(const BackupSaveData *sv);
extern u32 BACKUP_SYSTEM_IsFlashBusy(void);
extern u16 BACKUP_SYSTEM_CalcCrcTableCrc(BackupSaveData *sv, u8 *buf);
extern u32 BACKUP_SYSTEM_GetAreaAddr(BackupSaveData *sv, u32 area);
extern u16 *BACKUP_SYSTEM_GetCrcTable(BackupSaveData *sv);
extern SaveFooter *BACKUP_SYSTEM_GetFooter(BackupSaveData *sv, u8 *buf);
extern u32 BACKUP_SYSTEM_CheckFooter(BackupSaveData *sv, u8 *buf, u32 area);
extern void BACKUP_SYSTEM_SetFooter(const BackupSaveData *sv, u8 *buf);
extern void BACKUP_SYSTEM_SetSaveCount(BackupSaveData *sv, u32 save_count);
extern void BACKUP_SYSTEM_GetFooterInfo(u32 *result, BackupSaveData *sv, u8 *buf, u32 area);
extern int BACKUP_SYSTEM_LoadDoubleCopy(BackupSaveData *sv, u32 heap_id, u32 mode, u32 link_count);
extern int BACKUP_SYSTEM_LoadSingleCopy(BackupSaveData *sv, int mode, int link_count);
extern int BACKUP_SYSTEM_WriteFooterBody(BackupSaveData *sv, u32 area);
extern int BACKUP_SYSTEM_WriteFooterLastByte(BackupSaveData *sv, u32 area);
extern void BACKUP_SYSTEM_InitSaveSeq(BackupSaveData *sv, u32 set_busy);
extern void BACKUP_SYSTEM_CalcDiffSize(BackupSaveData *sv, u32 *diff_size, u32 *total_size);
extern u32 BACKUP_SYSTEM_CompareRecordStep(BackupSaveData *sv, u32 id, u32 area, u32 *rest, u32 *budget, u32 *done_size,
                                           u32 *yield);
extern u16 BACKUP_SYSTEM_WriteRecord(BackupSaveData *sv, u32 id, u32 area, u32 pass);
extern int BACKUP_SYSTEM_WriteCrcTable(BackupSaveData *sv, u32 area);
extern int BACKUP_SYSTEM_SaveSeqMain(BackupSaveData *sv, u32 *pass_done);
extern void BACKUP_SYSTEM_EndSave(BackupSaveData *sv, u32 result, u32 clear_busy);
extern void BACKUP_SYSTEM_CancelSaveSeq(BackupSaveData *sv);
extern u32 BACKUP_SYSTEM_EraseFooter(BackupSaveData *sv, u32 area);
extern u16 BACKUP_SYSTEM_IncRecordCount(BackupSaveData *sv, u32 id);
extern u16 BACKUP_SYSTEM_UpdateRecordCrc(BackupSaveData *sv, u32 id);
extern u32 BACKUP_SYSTEM_GetBlockArea(BackupSaveData *sv, u32 block);
extern void BACKUP_SYSTEM_SetBlockArea(BackupSaveData *sv, u32 block, u32 area);
extern void BACKUP_SYSTEM_SwapBlockAreas(BackupSaveData *sv);
extern void BACKUP_SYSTEM_ClearBlockAreas(BackupSaveData *sv);
extern void BACKUP_SYSTEM_FillBlockAreas(BackupSaveData *sv, u32 area);
extern void BACKUP_SYSTEM_WriteFlash(u32 flash_addr, const void *src, u32 size);
extern u16 BACKUP_SYSTEM_WriteFlashAsync(u32 flash_addr, const void *src, u32 size);
extern int BACKUP_SYSTEM_CheckFlashAsync(u16 lock_id, u32 *success);
extern int BACKUP_SYSTEM_ReadFlash(u32 flash_addr, void *dst, u32 size);
extern int BACKUP_SYSTEM_ReadRecordFromFlash(BackupSaveData *sv, u32 id, u32 area_index, void *dst, u32 size);
extern u32 SAVE_CONTROL_MainSave(struct SaveControl *saveControl);
extern int STARTMENU_NewGameIntroEnd(struct Proc *proc, int *seq, void *procWork, NewGameIntroWork *work);
extern int STARTMENU_BattleFlagProcInit(struct Proc *proc);
extern int STARTMENU_BattleFlagProcMain(void *proc, int *seq, int mode, NewGameIntroWork *work);
extern int STARTMENU_BattleFlagProcEnd(struct Proc *proc, int seq, int mode, NewGameIntroWork *work);
extern void STARTMENU_SetNewPlayerNameAndGender(struct MyStatus *myStatus, struct Strbuf *name, int gender);
extern int STARTMENU_ConfigPromptInit(struct Proc *proc, int seq, int *procWork);
extern int STARTMENU_ConfigPromptEnd(struct Proc *proc, int seq, int procWork, ConfigPromptWork *work);
extern int STARTMENU_ConfigPromptMain(int proc, int seq, NewGameStartArg *startArg, ConfigPromptWork *work);
extern void STARTMENU_ConfigPromptSetupGraphics(ConfigPromptWork *work);
extern void STARTMENU_InitBgLayer(const void *bgTemplate, int bgId);
extern void STARTMENU_ConfigPromptDrawQuestion(ConfigPromptWork *work);
extern void STARTMENU_ConfigPromptDeleteWindows(ConfigPromptWork *work);
extern void STARTMENU_ConfigPromptHighlightChoice(ConfigPromptWork *work);
extern int STARTMENU_ConfigPromptReadInput(ConfigPromptWork *work);
extern s32 STARTMENU_ConfigPromptPulseColor(ConfigPromptWork *work);
extern int STARTMENU_LogoScreenInit(struct Proc *proc);
extern int STARTMENU_LogoScreenMain(int proc, int seq, int *variant, LogoScreenWork *work);
extern int STARTMENU_LogoScreenEnd(struct Proc *proc);
extern int STARTMENU_SaveEraseInit(struct Proc *proc);
extern int STARTMENU_SaveEraseMain(int proc, int *seq, int procWork, SaveEraseWork *work);
extern int STARTMENU_SaveEraseEnd(struct Proc *proc);
extern void STARTMENU_SaveEraseStepSetup(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseStepShowPrompt(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseStepOpenFirstYesNo(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseStepFirstConfirm(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseStepOpenSecondYesNo(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseStepSecondConfirm(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseUpdateTimeIcon(void *unused);
extern void STARTMENU_SaveEraseStepErase(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseStepTeardown(SaveEraseWork *work, int *seq);
extern void STARTMENU_SaveEraseClearVram(void);
extern void STARTMENU_SaveEraseSetupGraphics(void);
extern void STARTMENU_SaveEraseExitGraphics(void);
extern void STARTMENU_SaveEraseAllocResources(SaveEraseWork *work);
extern void STARTMENU_SaveEraseFreeResources(SaveEraseWork *work);
extern void STARTMENU_SaveEraseCreateWindow(SaveEraseWork *work);
extern void STARTMENU_SaveEraseDeleteWindow(SaveEraseWork *work);
extern void func_02055dec(struct TcbTask *unused0, void *unused1);
extern void STARTMENU_SaveEraseStartVblankTask(SaveEraseWork *work);
extern void STARTMENU_SaveEraseStopVblankTask(SaveEraseWork *work);
extern void STARTMENU_SaveEraseStartMessage(SaveEraseWork *work, u32 messageId);
extern int STARTMENU_SaveEraseUpdateMessage(SaveEraseWork *work);
extern void STARTMENU_SaveEraseOpenYesNo(SaveEraseWork *work);
extern void STARTMENU_SaveEraseStartFadeIn(void);
extern void STARTMENU_SaveEraseStartFadeOut(void);
extern u8 ov228_id[];
extern char d_0209DF9C[];
extern char d_021BD830[];
extern char d_021BD8B8[];
extern char d_021BD848[];
extern char d_021BD858[];
extern char d_021BD878[];
extern char d_021BD898[];
extern StartmenuTouchHitTable d_021BD83C;
extern const u8 d_021BD944[];
extern const u8 d_021BD8F4[];
extern const u8 d_021BD904[];
extern const u8 d_021BD924[];
extern void *d_021BDA20;
extern DispVramBlock d_021BD9B0;
extern DispConfigBlock d_021BD980;
extern BgTemplateBlock d_021BD990;
struct SaveControl;
struct ProcSys;
struct ProcData;
struct Config;
struct MyStatus;
struct WaveArcSet;
struct Strbuf;
extern void *SAVE_CONTROL_INTR_Create(s32 heapId, struct SaveControl *saveControl);
extern void SAVE_CONTROL_ResetToNewGame(struct SaveControl *saveControl);
extern void *MYSTATUS_Create(int heapId);
extern void *CONFIG_Create(int heapId);
extern NameInArgs *NAMEIN_SETUP_CreateArgs(unsigned short heapId, int kind, short species, short traits, int maxLen,
                                           struct Strbuf *initialName, void *pokedex);
extern void *PROCSYS_Create(int heapId);
extern int PM_VOICE_Prepare(s32 species, s32 form, s32 pan, s32 dual, s32 volumeBiasB, s32 frequencyOffsetB, s32 reverse,
                            void **recordedVoice);
extern u32 SAVE_CONTROL_INTR_Update(struct SaveControlIntr *saveIntr);
extern unsigned int PROCSYS_Main(struct ProcSys *procSys);
extern void PROCSYS_Push(struct ProcSys *procSys, u32 overlayId, const struct ProcData *data, void *procWork);
extern int STARTMENU_NewGameIntroInit(struct Proc *proc);
extern int STARTMENU_NewGameIntroMain(void *proc, int *seq, void *procWork, NewGameIntroWork *work);
extern const struct ProcData gStartMenuBattleFlagProcData;
extern u8 ov194_id[];
extern u8 ov204_id[];
extern u32 gNameInWaveArcCount;
extern u32 gNameInWaveArcIds[];
extern u32 gIntroWaveArcCount;
extern u32 gIntroWaveArcIds[];
extern const struct ProcData gIntroProcData;
extern const struct ProcData gNameInProcData;
extern void SAVE_CONTROL_INTR_Delete(void *p);
int STARTMENU_TitleDemoInit(struct Proc *allocator);
void STARTMENU_TitleDemoUpdateTimer(TitleDemoWork *work);
void STARTMENU_TitleDemoCheckInput(TitleDemoWork *work);
int STARTMENU_TitleDemoMain(int unusedArg0, int unusedArg1, int unusedArg2, TitleDemoWork *work);
int STARTMENU_TitleDemoExit(struct Proc *procCtx, int unusedArg1, int unusedArg2, int *procArgs);
void STARTMENU_ResetDisplayState(void);
void STARTMENU_SetupDisplayBanks(void);
void STARTMENU_TitleDemoUpdateParts(TitleDemoWork *work);
void STARTMENU_CaptureVblankTask(void *task, TitleDemoCapture *capture);
void STARTMENU_CaptureInit(TitleDemoCapture *capture, int heap);
void STARTMENU_CaptureRunTasks(TitleDemoCapture *capture, int unused);
void STARTMENU_CaptureDelete(TitleDemoCapture *capture);
void STARTMENU_CaptureSetBlend(TitleDemoCapture *capture, unsigned short a, unsigned short b);
void STARTMENU_LogoInit(TitleDemoLogo *logo, u32 heap);
void STARTMENU_LogoUpdate(TitleDemoLogo *logo, int unused);
void STARTMENU_LogoDelete(TitleDemoLogo *logo);
static inline void G3X_AntiAlias(BOOL enable) {
    if (enable) {
        (*(volatile u16 *) 0x04000060) = (u16) ((*(volatile u16 *) 0x04000060) & ~(0x00001000 | 0x00002000) | 0x00000010);
    } else {
        (*(volatile u16 *) 0x04000060) &= (u16) ~(0x00000010 | 0x00001000 | 0x00002000);
    }
}
static inline void G3X_AlphaTest(BOOL enable, int ref) {
    if (enable) {
        (*(volatile u16 *) 0x04000060) = (u16) ((*(volatile u16 *) 0x04000060) & ~(0x00001000 | 0x00002000) | 0x00000004);
        *(volatile u16 *) 0x04000340   = (u16) ref;
    } else {
        (*(volatile u16 *) 0x04000060) &= (u16) ~(0x00000004 | 0x00001000 | 0x00002000);
    }
}
static inline void G3X_AlphaBlend(BOOL enable) {
    if (enable) {
        (*(volatile u16 *) 0x04000060) = (u16) ((*(volatile u16 *) 0x04000060) & ~(0x00001000 | 0x00002000) | 0x00000008);
    } else {
        (*(volatile u16 *) 0x04000060) &= (u16) ~(0x00000008 | 0x00001000 | 0x00002000);
    }
}
static inline fx32 FX_Mul(fx32 a, fx32 b) {
    return (fx32) (((s64) a * b + 0x800LL) >> 12);
}
void STARTMENU_Demo3dInit(TitleDemo3d *demo3d, u32 heap);
void STARTMENU_Demo3dUpdate(TitleDemo3d *demo3d, int unused);
void STARTMENU_Demo3dDelete(TitleDemo3d *demo3d);
void STARTMENU_Demo3dSetFrame(TitleDemo3d *demo3d, int frame);
void STARTMENU_SpritesInit(TitleDemoSprites *sprites, int heap);
void STARTMENU_SpritesUpdate(TitleDemoSprites *sprites, int unused);
void STARTMENU_SpritesDelete(TitleDemoSprites *sprites);
int STARTMENU_MenuInit(struct Proc *allocator);
int STARTMENU_MenuMain(int unusedArg0, int unusedArg1, int unusedArg2, StartMenuWork *work);
int STARTMENU_MenuExit(struct Proc *procCtx, int unusedArg1, int unusedArg2, StartMenuWork *work);
int STARTMENU_StateSetup(StartMenuWork *work);
int STARTMENU_StateWaitStart(StartMenuWork *work);
int STARTMENU_StateWaitFade(StartMenuWork *work);
int STARTMENU_StateSelectAnim(StartMenuWork *work);
int STARTMENU_StateWaitPrint(StartMenuWork *work);
int STARTMENU_StateSelectRow(StartMenuWork *work);
int STARTMENU_StateScroll(StartMenuWork *work);
int STARTMENU_StateConnectPrompt(StartMenuWork *work);
int STARTMENU_StateConfirmPrompt(StartMenuWork *work);
int STARTMENU_StateInfoMessage(StartMenuWork *work);
int STARTMENU_StateUnlockNotices(StartMenuWork *work);
int STARTMENU_StateBeginFadeIn(StartMenuWork *work);
void STARTMENU_VblankTask(void);
void STARTMENU_AddVblankTask(StartMenuWork *work);
void STARTMENU_RemoveVblankTask(StartMenuWork *work);
void STARTMENU_ClearGraphics(void);
void STARTMENU_SetupBackgrounds(void);
void STARTMENU_TeardownBackgrounds(void);
void STARTMENU_LoadGraphics(void);
void STARTMENU_CreateBlinkPalette(StartMenuWork *work);
void STARTMENU_DeleteBlinkPalette(StartMenuWork *work);
void STARTMENU_CreateTextSystem(StartMenuWork *work);
void STARTMENU_DeleteTextSystem(StartMenuWork *work);
void STARTMENU_CreateRowWindows(StartMenuWork *work);
void STARTMENU_DeleteRowWindows(StartMenuWork *work);
void STARTMENU_CreateActors(StartMenuWork *work);
void STARTMENU_DeleteActors(StartMenuWork *work);
void STARTMENU_CreateFrameManager(StartMenuWork *work);
void STARTMENU_DeleteFrameManager(StartMenuWork *work);
void STARTMENU_StartBrightnessEffect(void);
void STARTMENU_BuildRowList(StartMenuWork *work);
void STARTMENU_LoadRowBuffers(StartMenuWork *work);
void STARTMENU_FreeRowBuffers(StartMenuWork *work);
void STARTMENU_SetRowActorY(StartMenuWork *work, u32 actorIndex, s16 y);
void STARTMENU_LayoutRows(StartMenuWork *work);
void STARTMENU_DrawRowFrame(StartMenuWork *work, u32 rowId, u32 tileY);
void STARTMENU_PaintRowPalette(StartMenuWork *work, u8 row, int tileY, int palette);
int STARTMENU_RowTileY(StartMenuWork *work, int y);
void STARTMENU_ScrollRowActors(StartMenuWork *work, int deltaY);
int STARTMENU_MoveCursor(StartMenuWork *work, int d);
void STARTMENU_ShowRowActors(StartMenuWork *work, int flag);
void STARTMENU_DrawFrameBox(u8 x, u8 y, u8 w, u8 h, u8 bgLayer);
void STARTMENU_ClearFrameBox(u8 x, u8 y, u8 w, u8 h, u8 bg);
static inline void PrintMessageLine(StartMenuWork *work, u32 id, u32 pixelY, u16 color) {
    struct Strbuf *msgStr = MSGDATA_AllocString((struct MsgBank *) (work->msgBank), id);
    void *printSys        = work->printSys;
    PRINTSYS_PrintQueColor((void *) printSys, BMP_WIN_GetBmp((struct BmpWin *) work->descWindow), 0, pixelY,
                           (struct Strbuf *) msgStr, work->font, color);
    work->descWindowOpen = 1;
    STRBUF_Delete((struct Strbuf *) msgStr);
}
void STARTMENU_OpenConfirmWindow(StartMenuWork *work);
void STARTMENU_CloseDescWindow(StartMenuWork *work, int mode);
void STARTMENU_OpenInfoWindow(StartMenuWork *work);
void STARTMENU_CloseInfoWindow(StartMenuWork *work);
void STARTMENU_OpenNoticeWindow(StartMenuWork *work);
void STARTMENU_StartMessage(StartMenuWork *work, u32 msgId);
void STARTMENU_HideMessageWindow(StartMenuWork *work);
int STARTMENU_UpdateMessage(StartMenuWork *work);
void STARTMENU_OpenYesNoMenu(StartMenuWork *work);
int STARTMENU_BeginFadeOut(StartMenuWork *work, int v);
int STARTMENU_BeginFadeIn(StartMenuWork *work, int v);
int STARTMENU_BeginSelectAnim(StartMenuWork *work, int v);
int STARTMENU_RefreshSaveStatus(StartMenuWork *work);
void STARTMENU_ChangeToIntroProc(void);
void STARTMENU_ReplaceWithBattleFlagProcWithSave(void);
void STARTMENU_ReplaceWithBattleFlagProcNoSave(void);
int STARTMENU_NewGameIntroInit(struct Proc *proc);
int STARTMENU_NewGameIntroMain(void *proc, int *seq, void *procWork, NewGameIntroWork *work);
int STARTMENU_NewGameIntroEnd(struct Proc *proc, int *seq, void *procWork, NewGameIntroWork *work);
int STARTMENU_BattleFlagProcInit(struct Proc *proc);
int STARTMENU_BattleFlagProcMain(void *proc, int *seq, int mode, NewGameIntroWork *work);
int STARTMENU_BattleFlagProcEnd(struct Proc *proc, int seq, int mode, NewGameIntroWork *work);
void STARTMENU_SetNewPlayerNameAndGender(struct MyStatus *myStatus, struct Strbuf *name, int gender);
int STARTMENU_ConfigPromptInit(struct Proc *proc, int seq, int *procWork);
int STARTMENU_ConfigPromptEnd(struct Proc *proc, int seq, int procWork, ConfigPromptWork *work);
int STARTMENU_ConfigPromptMain(int proc, int seq, NewGameStartArg *startArg, ConfigPromptWork *work);
void STARTMENU_ConfigPromptSetupGraphics(ConfigPromptWork *work);
void STARTMENU_InitBgLayer(const void *bgTemplate, int bgId);
void STARTMENU_ConfigPromptDrawQuestion(ConfigPromptWork *work);
void STARTMENU_ConfigPromptDeleteWindows(ConfigPromptWork *work);
void STARTMENU_ConfigPromptHighlightChoice(ConfigPromptWork *work);
int STARTMENU_ConfigPromptReadInput(ConfigPromptWork *work);
s32 STARTMENU_ConfigPromptPulseColor(ConfigPromptWork *work);
int STARTMENU_LogoScreenInit(struct Proc *proc);
static inline void GX_SetVisibleWnd(int window) {
    (*(volatile u32 *) 0x04000000) = (*(volatile u32 *) 0x04000000) & ~0xE000 | (window << 13);
}
static inline void GXS_SetVisibleWnd(int window) {
    (*(volatile u32 *) 0x04001000) = (*(volatile u32 *) 0x04001000) & ~0xE000 | (window << 13);
}
int STARTMENU_LogoScreenMain(int proc, int seq, int *variant, LogoScreenWork *work);
int STARTMENU_LogoScreenEnd(struct Proc *proc);
int STARTMENU_SaveEraseInit(struct Proc *proc);
int STARTMENU_SaveEraseMain(int proc, int *seq, int procWork, SaveEraseWork *work);
int STARTMENU_SaveEraseEnd(struct Proc *proc);
void STARTMENU_SaveEraseStepSetup(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseStepShowPrompt(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseStepOpenFirstYesNo(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseStepFirstConfirm(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseStepOpenSecondYesNo(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseStepSecondConfirm(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseUpdateTimeIcon(void *unused);
void STARTMENU_SaveEraseStepErase(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseStepTeardown(SaveEraseWork *work, int *seq);
void STARTMENU_SaveEraseClearVram(void);
void STARTMENU_SaveEraseSetupGraphics(void);
void STARTMENU_SaveEraseExitGraphics(void);
void STARTMENU_SaveEraseAllocResources(SaveEraseWork *work);
void STARTMENU_SaveEraseFreeResources(SaveEraseWork *work);
void STARTMENU_SaveEraseCreateWindow(SaveEraseWork *work);
void STARTMENU_SaveEraseDeleteWindow(SaveEraseWork *work);
void func_02055dec(struct TcbTask *unused0, void *unused1) {
    func_0200c3c4();
    *(volatile unsigned int *) ((char *) &data_027e0000 + 0x3FF8) |= 1;
}
void STARTMENU_SaveEraseStartVblankTask(SaveEraseWork *work);
void STARTMENU_SaveEraseStopVblankTask(SaveEraseWork *work);
void STARTMENU_SaveEraseStartMessage(SaveEraseWork *work, u32 messageId);
int STARTMENU_SaveEraseUpdateMessage(SaveEraseWork *work);
void STARTMENU_SaveEraseOpenYesNo(SaveEraseWork *work);
void STARTMENU_SaveEraseStartFadeIn(void);
void STARTMENU_SaveEraseStartFadeOut(void);
