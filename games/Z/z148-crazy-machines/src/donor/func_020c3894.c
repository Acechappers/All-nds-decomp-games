/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* EVENT_COMM_COMMON_DeleteListWindow from https://github.com/Project-Holon/aletheia src/game/ov018/event_comm_common.c
 * (license: none (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef s32 fx32;
typedef struct VecFx32 {
    fx32 x, y, z;
} VecFx32;
typedef struct EventCommMsgBox {
    struct WordSet *wordSet;
    struct Strbuf *text;
    struct Strbuf *templateText;
    struct MsgBank *msgData;
    struct MsgBank *msgDataB;
    struct MsgBank *msgDataC;
    struct FieldSysWin *printer;
    struct FieldMsgWin *listWindow;
    struct FieldMsgWin *listWindowB;
    struct FieldMsgBg *fieldMsgbg;
    u8 printing;
    u8 pad29[3];
    struct FieldMenuFunc *choiceHandle;
} EventCommMsgBox;
typedef struct BmpMenuWork {
    union {
        const void *text;
        void *handle;
        u32 raw;
    } u;
    u32 value;
} BmpMenuWork;
typedef struct NNSG2dCharacterData {
    u16 H;
    u16 W;
    u32 pixelFmt;
    u32 mapingType;
    u32 characterFmt;
    u32 szByte;
    void *pRawData;
} NNSG2dCharacterData;
typedef struct PrintUtil {
    struct BmpWin *win;
    u8 transReq;
} PrintUtil;
typedef struct FieldMsgCursor {
    u8 isDrawn;
    u8 animFrame;
    u8 animWait;
    struct Bmp *bmp;
} FieldMsgCursor;
typedef struct FieldMsgKeyWait {
    u8 autoMode;
    u8 waitState;
    u8 skipHeld;
    u8 reserved;
} FieldMsgKeyWait;
typedef struct FieldMsgPrint {
    struct FieldMsgBg *msgBg;
    u32 transDone;
    struct GfFont *font;
    struct PrintQue *printQue;
    struct MsgBank *msgData;
    struct BmpWin *bmpWin;
    struct Strbuf *strBuf;
    PrintUtil printUtil;
} FieldMsgPrint;
typedef struct FieldTalkWin {
    u8 reserved;
    u8 index;
    s16 shakeOffset;
    struct Strbuf *strBuf;
    struct TalkMsgWinSys *talkSys;
    FieldMsgCursor cursor;
    struct FieldMsgBg *msgBg;
    VecFx32 *targetPos;
    VecFx32 pos;
    u8 reserved28[0xC];
} FieldTalkWin;
typedef struct FieldMsgBg {
    u16 heapId;
    u16 bgFrame;
    u16 bgFrameSys;
    u16 windowKind;
    struct GfFont *font;
    struct PrintQue *printQue;
    FieldMsgPrint msgPrint[4];
    struct FieldSubMsgWin *subMsgWin[8];
    FieldTalkWin talkWin[3];
    struct TalkMsgWinSys *talkSys;
    FieldMsgKeyWait keyWait;
    struct Tcbl *tcbl;
    struct G3dCamera *g3dCamera;
    void *vblankTask;
    u8 sysFrameReq;
    void *cursorCharFile;
    NNSG2dCharacterData *cursorCharData;
} FieldMsgBg;
typedef struct FieldMsgWin {
    struct BmpWin *bmpWin;
    FieldMsgPrint *msgPrint;
    FieldMsgBg *msgBg;
} FieldMsgWin;
typedef struct FieldMsgStream {
    u16 reserved;
    u16 wait;
    struct TextPrinter *stream;
    FieldMsgBg *msgBg;
} FieldMsgStream;
typedef struct FieldSysWin {
    struct BmpWin *bmpWin;
    FieldMsgStream *stream;
    FieldMsgPrint *msgPrint;
    struct MsgBank *msgData;
    struct Strbuf *strBuf;
    FieldMsgBg *msgBg;
    FieldMsgCursor cursor;
} FieldSysWin;
typedef struct FieldSubMsgWin {
    struct Strbuf *strBuf;
    u32 id;
    u32 talkIndex;
    struct TalkMsgWinSys *talkSys;
    u8 reserved10[8];
} FieldSubMsgWin;
typedef struct FieldMenuFunc {
    FieldMsgBg *msgBg;
    FieldMsgPrint *msgPrint;
    struct BmpWin *bmpWin;
    struct BmpMenuWork *items;
    struct BmpMenuList *menuList;
} FieldMenuFunc;
extern int func_020cd140(FieldMsgWin *msgWin);
extern void func_020c3894(EventCommMsgBox *msgBox);
void func_020c3894(EventCommMsgBox *msgBox) {
    if (msgBox->listWindow != 0) {
        func_020cd140(msgBox->listWindow);
        msgBox->listWindow = 0;
    }
}
