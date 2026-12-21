/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020aa070 from pokemon-dash/src/donor/func_020aa070.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
extern BOOL func_020135a8(u32 *saved);
extern BOOL func_02014000(void);
extern BOOL lbl_02014010(BOOL enable);
extern BOOL func_02013fb4(void);
extern BOOL lbl_02013fc4(BOOL enable);
extern int func_02008b20(u16 lockId);
extern u16 func_02008a80(void *lock);
BOOL func_020135a8(u32 *saved) {
    BOOL savedB     = func_02014000();
    BOOL savedA     = func_02013fb4();
    BOOL locked     = 0;
    BOOL lockedByUs = 0;

    if (func_02008b20(0x70) == 0) {
        lockedByUs = 1;
        locked     = lockedByUs;
    } else if (func_02008a80(((void *) 0x027fffe8)) & 0x40) {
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
        lbl_02013fc4(savedA);
        lbl_02014010(savedB);
        *saved = 0;
    }
    return locked;
}
