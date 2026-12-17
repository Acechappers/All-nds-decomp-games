/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SetStateFlag from https://github.com/tylzars/bakutrainer src/Main/System/game_system.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef struct GameFlow {

    u32 mLoopFrames;
    u32 mState;
    u32 mPrevState;
    u32 mNextState;

    s32 mReenterRequested;
    u32 mQueueCount;
    u8 mQueue[0x1c];
    u32 mValues[24];
    s32 mStateFlag;
} GameFlow;
extern GameFlow data_020ca2a8;
extern void func_0201faf4(s32 value);
extern GameFlow data_020ca2a8;
void func_0201faf4(s32 value) {
    data_020ca2a8.mStateFlag = value;
}
