/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* UNION_APP_SetCallbacks from https://github.com/Project-Holon/aletheia src/game/ov022/union_app.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct UnionAppStatusCopy {
    u32 word[8];
} UnionAppStatusCopy;
typedef struct UnionAppEntry {
    UnionAppStatusCopy status;
    u8 mac[8];
} UnionAppEntry;
typedef void (*UnionAppMemberCallback)(int netId, UnionAppEntry *entry, void *arg);
typedef struct UnionAppWork {
    u8 maxMembers;
    u8 joinedBits;
    u8 pad02[2];
    u8 pendingBits;
    u8 pad05[2];
    u8 confirmBits;
    u8 pad08;
    u8 phase;
    u8 limitedCount;
    u8 limitedMax;
    u8 settingSendBits;
    u8 dataSendBits;
    u8 entryReceivedBits;
    u8 quitRequestBits;
    u8 quitRequester;
    u8 quitAcceptTarget;
    u8 quitAccepted;
    u8 pad13;
    u32 ready;
    u8 pad18[8];
    u32 resetRequest;
    u32 resetRunning;
    u32 resetDone;
    UnionAppEntry entry[5];
    UnionAppMemberCallback joinCallback;
    UnionAppMemberCallback leaveCallback;
    void *callbackArg;
} UnionAppWork;
extern void func_020c5bb4(UnionAppWork *app, UnionAppMemberCallback joinCallback, UnionAppMemberCallback leaveCallback,
                          void *callbackArg);
void func_020c5bb4(UnionAppWork *app, UnionAppMemberCallback joinCallback, UnionAppMemberCallback leaveCallback,
                   void *callbackArg) {
    app->joinCallback  = joinCallback;
    app->leaveCallback = leaveCallback;
    app->callbackArg   = callbackArg;
}
