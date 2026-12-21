/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SaveBackup_Unlock from https://github.com/aricloverEXTRA/PartnersInTimeDECOMP src/game/save_backup.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
extern void func_02079f10(u16 lock_id);
extern void func_020602e4(void);
extern int data_020aa134;
extern void func_0207fdcc(u16 lock_id);
void func_020602e4(void) {
    if (data_020aa134 != -3) {
        func_02079f10((u16) data_020aa134);
        func_0207fdcc((u16) data_020aa134);
        data_020aa134 = -3;
    }
}
