/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GURU2_RECEIPT_FreeCharBuffer from https://github.com/Project-Holon/aletheia src/game/ov137/guru2_receipt.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int BOOL;
typedef struct NNSG2dPaletteData {
    u32 fmt;
    BOOL bExtendedPlt;
    u32 szByte;
    void *pRawData;
} NNSG2dPaletteData;
struct Guru2LobbyMember {
    void *current;
    void *previous;
};
struct Guru2LobbyWordPair {
    unsigned int a;
    unsigned int b;
};
struct Guru2LobbyFrame {
    struct Guru2LobbyWordPair current;
    struct Guru2LobbyWordPair previous;
};
struct Guru2Lobby {
    int state;
    unsigned char pad_04[4];
    unsigned int startConfirmed;
    struct Guru2Session *session;
    struct Guru2Comm *comm;
    unsigned char pad_14[4];
    unsigned int paletteAnimEnabled;
    unsigned int paletteAnimIndex;
    int paletteAnimCounter;
    void *paletteBlock;
    void *paletteData;
    unsigned char pad_2C[4];
    void *vblankTask;
    void *arcHandle;
    void *font;
    void *wordSet;
    void *msgData;
    void *memberName[5];
    unsigned char pad_58[4];
    void *messageBuf;
    void *titleBuf;
    unsigned char pad_64[4];
    void *clactUnit;
    int paletteId[5];
    int charId[5];
    int cellAnimId;
    unsigned char pad_98[4];
    void *memberActor[5];
    unsigned char pad_B0[32];
    void *memberWindow;
    void *messageWindow;
    void *cornerWindow;
    void *titleWindow;
    unsigned char pad_E0[8];
    void *yesNoMenu;
    void *printQue;
    void *printStream;
    void *tcbl;
    void *activeWindow;
    unsigned char printPending;
    unsigned char pad_FD[19];
    void *iconPaletteBlock;
    struct NNSG2dPaletteData *iconPaletteData;
    int stateIndex;
    int nextStateIndex;
    unsigned char pad_120[4];
    int delayCounter;
    unsigned char pad_128[16];
    struct Guru2LobbyMember member[5];
    unsigned int actorState[5];
    unsigned char pad_174[0x4690];
    volatile int previousMemberCount;
    int recruitClosed;
    unsigned int syncKey;
    unsigned char answerSent;
    unsigned char pad_4811[1];
    unsigned char cancelMemberCount;
    unsigned char startRequestBlocked;
    unsigned int syncToken;
    int timeoutFrames;
    unsigned int timeoutMemberCount;
    short answerWaitFrames;
    unsigned char pad_4822[2];
    struct Guru2LobbyFrame frame[5];
};
struct Guru2Param {
    void *unionApp;
    void *gameData;
    unsigned char unknown_08[8];
    void *playerInfo;
    int resultFlag;
};
struct Guru2Session {
    unsigned int state;
    unsigned int selectedSlot;
    int playerCount;
    unsigned int memberMask;
    unsigned int startConfirmed;
    struct Guru2Param *param;
    struct Guru2Comm *comm;
    void *gameWork;
    void *lobbyWork;
};
struct Guru2Comm {
    struct Guru2Session *session;
    unsigned int sendTag;
    unsigned char sendData[24];
    unsigned int acceptingJoins;
    unsigned int sessionClosed;
    unsigned char unknown_28[4];
    unsigned int expectedMemberCount;
    unsigned int joinedMask;
    int memberCountAck;
    unsigned short acceptedCount;
    unsigned char unknown_3A[2];
    int unknown_3C;
    unsigned short statusFlags;
    unsigned short ackMask;
    unsigned char unknown_44[2];
    short partyReceivedMask;
    unsigned short abortMask;
    unsigned short continueMask;
    unsigned char *recvBuffer;
    unsigned char *partyCopies;
    unsigned char unknown_54[4];
};
extern u32 func_0209a164(void *block);
extern void func_02058c78(struct Guru2Lobby *p);
void func_02058c78(struct Guru2Lobby *p) {
    func_0209a164(p->iconPaletteBlock);
}
