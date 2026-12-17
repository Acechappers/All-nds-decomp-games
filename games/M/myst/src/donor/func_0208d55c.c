/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CTRDG_IsExisting from https://github.com/Project-Holon/aletheia src/game/arm9/ctrdg.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
typedef u32 OSIntrMode;
typedef struct CTRDGLockByProc {
    BOOL locked;
    OSIntrMode irq;
} CTRDGLockByProc;
typedef struct CTRDGModuleInfo {
    u16 moduleID;
    u8 exLsiID[3];
    u8 isAgbCartridge : 1;
    u8 detectPullOut : 1;
    u8 : 0;
    u16 makerCode;
    u32 gameCode;
} CTRDGModuleInfo;
typedef struct CTRDGHeader {
    u8 titleArea[0xAC];
    u32 gameCode;
    u16 makerCode;
    u8 fixed;
    u8 reservedArea[0xB];
    u16 moduleID;
} CTRDGHeader;
typedef struct CtrdgBss {
    BOOL enableFlag;
    u16 subpInit;
    u16 lockID;
} CtrdgBss;
typedef enum {
    MI_CTRDG_ROMCYCLE1_10 = 0,
    MI_CTRDG_ROMCYCLE1_8  = 1,
    MI_CTRDG_ROMCYCLE1_6  = 2,
    MI_CTRDG_ROMCYCLE1_18 = 3
} MICartridgeRomCycle1st;
typedef enum {
    MI_CTRDG_ROMCYCLE2_6 = 0,
    MI_CTRDG_ROMCYCLE2_4 = 1
} MICartridgeRomCycle2nd;
typedef struct CTRDGRomCycle {
    MICartridgeRomCycle1st c1;
    MICartridgeRomCycle2nd c2;
} CTRDGRomCycle;
extern void func_0208d6e0(u32 lockID, u32 *info);
extern BOOL func_0208d500(void);
extern BOOL func_0208d55c(void);
extern void func_0208d664(CTRDGRomCycle *r);
extern void func_0208d6ac(CTRDGRomCycle *r);
extern void func_0208d73c(u16 lockID, CTRDGLockByProc *info);
extern CtrdgBss data_02181e1c;
BOOL func_0208d500(void);
BOOL func_0208d55c(void) {
    BOOL retval = 1;
    CTRDGLockByProc lockInfo;
    CTRDGRomCycle rc;
    u8 isRomCode;
    CTRDGHeader *chp     = ((CTRDGHeader *) 0x08000000);
    CTRDGModuleInfo *cip = ((CTRDGModuleInfo *) 0x02FFFC30);

    if (!func_0208d500()) {
        return 0;
    }
    if (cip->detectPullOut == 1) {
        return 0;
    }

    func_0208d6e0(data_02181e1c.lockID, (u32 *) &lockInfo);
    func_0208d664(&rc);

    isRomCode = chp->fixed;

    if ((isRomCode == 0x96 && cip->moduleID != chp->moduleID) ||
        (isRomCode != 0x96 && cip->moduleID != (*(u16 *) 0x0801FFFE)) ||
        (cip->gameCode != chp->gameCode && cip->isAgbCartridge)) {
        cip->detectPullOut = 1;
        retval             = 0;
    }

    func_0208d6ac(&rc);
    func_0208d73c(data_02181e1c.lockID, &lockInfo);
    return retval;
}
void func_0208d664(CTRDGRomCycle *r);
void func_0208d6ac(CTRDGRomCycle *r);
void func_0208d6e0(u32 lockID, u32 *lockInfo);
void func_0208d73c(u16 lockID, CTRDGLockByProc *info);
