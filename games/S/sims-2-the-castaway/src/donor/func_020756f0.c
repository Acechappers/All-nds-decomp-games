/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205eb3c from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/ctrdg/ctrdg_common.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_0207c148(void);
extern u32 func_0207c15c(u32 irq_flag);
typedef struct UnkCtrdgLock {
    u32 unk_00;
    u32 unk_04;
} UnkCtrdgLock;
extern void func_020753d8(s32 count);
extern u32 func_0207a220(void *lockWord);
extern s32 func_0207a2c0(u16 lockId);
extern void func_020756f0(u16 lockId, UnkCtrdgLock *lock);
void func_020756f0(u16 lockId, UnkCtrdgLock *lock) {
    for (;;) {
        lock->unk_04 = func_0207c148();
        if ((lock->unk_00 = func_0207a220((void *) 0x027FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_0207a2c0(lockId) == 0) {
            return;
        }
        func_0207c15c(lock->unk_04);
        func_020753d8(1);
    }
}
