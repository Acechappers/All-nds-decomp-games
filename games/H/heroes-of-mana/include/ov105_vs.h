#ifndef OV105_VS_H
#define OV105_VS_H

#include "m2c.h"

typedef struct VsSt {
    u32 pad0 : 8;
    u32 outcome : 3;
    u32 rest : 21;
} VsSt;

typedef struct BattleWork {
    u8 pad[8];
    VsSt v;
    u8 pad2[0x760 - 0xc];
    u32 bit0 : 1;
    u32 rest : 31;
} BattleWork;

typedef struct VsRules {
    u8 pad0;
    u8 f1;
    u8 mode;
} VsRules;

typedef struct Inner {
    u8 pad[0x10];
    u16 h10;
    u16 h12;
} Inner;

typedef struct Ship {
    u8 pad[0xe8];
    Inner *in;
} Ship;

// The result loop reads both adjacent pairs of team counters from one base.
// Keep its reference separate from the reset loop, with the same C linkage.
namespace results {
    extern "C" u16 data_ov105_020d0900[];
}

extern "C" {
s32 GetVSGameTimerMax(void);
void ReleaseRetryData(void);
void StopMovingGame(void);
void SetDeathCheckForVS(void (*)(void *));
void SetBright3DScreen(s32, s32, s32);
void WaitSyncCounter(s32);
void Put_Any_SyouriHaibokuJouken(s32, s32, s32, s32, s32);
void delete_SyouriHaibokuJouken(void);
void Put__MISSION_START(void);
void delete__MISSION_START(void);
void Routine_BattleStart(void);
void SetPlanTimer(s32);
void PutOnOffTimer(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
s32 GetPlanTimer(void);
Ship *GetShipAooStByScript(s32);
void TellToChild_VS_Battle_Endding(void);
void CancelPutShipInner(void);
void WaitShipInnerToBtlField(void);
void Put__MISSION_TIMEUP(void);
void delete__MISSION_WINLOSEDRAW(void);
void func_ov105_020d0160(s32);
void Put__MISSION_WIN(void);
void Put__MISSION_LOSE(void);
void Put__MISSION_DRAW(void);
void Routine_FadeOutAll(void);
void VS_Battle_Endding(void);
void EndScriptRoutine(void);
void func_ov105_020d019c(void *);

extern u16 data_ov105_020d0900[];
extern u16 data_ov105_020d0904[];
extern BattleWork *data_ov000_02051548;
extern VsRules data_ov003_020b532c;
}

#endif
