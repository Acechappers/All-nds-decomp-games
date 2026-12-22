/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020135a8 from goldeneye-au-service-du-mal/src/auto/func_020135a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
extern BOOL func_020330d4(u32 *saved);
extern BOOL func_02033c0c(void);
extern BOOL lbl_02033c1c(BOOL enable);
extern BOOL func_02033bc0(void);
extern BOOL lbl_02033bd0(BOOL enable);
extern int func_02024c58(u16 lockId);
extern u16 func_02024b9c(void *lock);
BOOL func_020330d4(u32 *saved) {
    BOOL savedB     = func_02033c0c();
    BOOL savedA     = func_02033bc0();
    BOOL locked     = 0;
    BOOL lockedByUs = 0;

    if (func_02024c58(0x70) == 0) {
        lockedByUs = 1;
        locked     = lockedByUs;
    } else if (func_02024b9c(((void *) 0x027fffe8)) & 0x40) {
        locked = 1;
    }
    if (locked) {
        u32 result = 0;

        if (savedB) {
            result |= 1;
        }
        if (savedA) {
            result |= 2;
        }
        if (lockedByUs) {
            result |= 0x20;
        }
        *saved = result;
    } else {
        lbl_02033bd0(savedA);
        lbl_02033c1c(savedB);
        *saved = 0;
    }
    return locked;
}
