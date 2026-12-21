/* compiler: 2.0/sp1p5 -lang c++ */
#include "ov105_vs.h"

extern "C" void func_ov105_020d04a4(void) {
    s32 timeLimit;
    s32 i;
    s32 condition;
    s32 extraCondition;
    Ship *shipA;
    Ship *shipB;
    s32 differenceA;
    s32 differenceB;

    timeLimit = GetVSGameTimerMax();
    for (;;) {
        ReleaseRetryData();
        for (i = 0; i < 2; i++) {
            data_ov105_020d0900[i] = 0;
            data_ov105_020d0904[i] = 0;
        }
        StopMovingGame();
        data_ov000_02051548->v.outcome = 0;
        SetDeathCheckForVS(func_ov105_020d019c);
        extraCondition = 0;
        switch (data_ov003_020b532c.mode) {
            case 0:
                condition = 0x50;
                if (data_ov003_020b532c.f1 != 0) {
                    extraCondition = 0x51;
                }
                break;
            case 1:
                condition = 0x52;
                if (data_ov003_020b532c.f1 != 0) {
                    extraCondition = 0x53;
                }
                break;
            case 2:
                condition = 0x54;
                if (data_ov003_020b532c.f1 != 0) {
                    extraCondition = 0x55;
                }
                break;
            case 3:
            default:
                condition = 0x56;
                break;
        }
        SetBright3DScreen(0, -8, 0x14);
        WaitSyncCounter(0x14);
        Put_Any_SyouriHaibokuJouken(0, condition, extraCondition, 0, 0);
        WaitSyncCounter(0x12c);
        delete_SyouriHaibokuJouken();
        SetBright3DScreen(-8, 0, 0x14);
        WaitSyncCounter(0x14);
        WaitSyncCounter(0x1e);
        Put__MISSION_START();
        WaitSyncCounter(0x5a);
        delete__MISSION_START();
        Routine_BattleStart();
        SetPlanTimer(0);
        PutOnOffTimer(1);
        MoveOnPlanTimer();

        do {
            data_ov000_02051548->bit0 = 0;
            OS_SleepThread(0);
            if (timeLimit != 0 && GetPlanTimer() > timeLimit) {
                switch (data_ov003_020b532c.mode) {
                    case 0:
                        if (results::data_ov105_020d0900[2] == results::data_ov105_020d0900[3]) {
                            data_ov000_02051548->v.outcome = 3;
                        } else if (results::data_ov105_020d0900[2] < results::data_ov105_020d0900[3]) {
                            data_ov000_02051548->v.outcome = 1;
                        } else {
                            data_ov000_02051548->v.outcome = 2;
                        }
                        break;
                    case 1:
                        shipA = GetShipAooStByScript(0);
                        shipB = GetShipAooStByScript(1);
                        if (shipA == 0 && shipB == 0) {
                            data_ov000_02051548->v.outcome = 3;
                        } else if (shipA == 0) {
                            data_ov000_02051548->v.outcome = 2;
                        } else if (shipB == 0) {
                            data_ov000_02051548->v.outcome = 1;
                        } else {
                            differenceB = shipB->in->h12 - shipB->in->h10;
                            differenceA = shipA->in->h12 - shipA->in->h10;
                            if (differenceA == differenceB) {
                                data_ov000_02051548->v.outcome = 3;
                            } else if (differenceA > differenceB) {
                                data_ov000_02051548->v.outcome = 2;
                            } else {
                                data_ov000_02051548->v.outcome = 1;
                            }
                        }
                        break;
                    case 2:
                        if (results::data_ov105_020d0900[0] == results::data_ov105_020d0900[1]) {
                            data_ov000_02051548->v.outcome = 3;
                        } else if (results::data_ov105_020d0900[0] < results::data_ov105_020d0900[1]) {
                            data_ov000_02051548->v.outcome = 1;
                        } else {
                            data_ov000_02051548->v.outcome = 2;
                        }
                        break;
                    case 3:
                    default:
                        data_ov000_02051548->v.outcome = 3;
                        break;
                }
                data_ov000_02051548->v.outcome = data_ov000_02051548->v.outcome | 4;
            }
        } while (data_ov000_02051548->v.outcome == 0);
        StopMovingGame();
        TellToChild_VS_Battle_Endding();
        CancelPutShipInner();
        WaitShipInnerToBtlField();
        if (data_ov000_02051548->v.outcome & 4) {
            Put__MISSION_TIMEUP();
            WaitSyncCounter(0x78);
            delete__MISSION_WINLOSEDRAW();
            WaitSyncCounter(0x1e);
        }
        switch (data_ov000_02051548->v.outcome & ~4) {
            case 1:
                func_ov105_020d0160(5);
                Put__MISSION_WIN();
                break;
            case 2:
                func_ov105_020d0160(6);
                Put__MISSION_LOSE();
                break;
            case 3:
            default:
                Put__MISSION_DRAW();
                break;
        }
        WaitSyncCounter(0xb4);
        delete__MISSION_WINLOSEDRAW();
        Routine_FadeOutAll();
        VS_Battle_Endding();
        EndScriptRoutine();
    }
}
