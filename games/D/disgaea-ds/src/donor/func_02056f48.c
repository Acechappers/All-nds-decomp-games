/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_CancelAlarm from blue-dragon-awakened-shadow/src/auto/OS_CancelAlarm.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int func_0205750c(void);
extern void func_02057520(int state);
extern void func_02056cd4(void *alarm);
extern char data_020e83a0;
void func_02056f48(char *alarm) {
    int enabled = func_0205750c();
    char *next;
    char *prev;
    if (*(int *) alarm == 0) {
        func_02057520(enabled);
        return;
    }
    next = *(char **) (alarm + 0x18);
    if (next == 0) {
        *(char **) ((char *) &data_020e83a0 + 8) = *(char **) (alarm + 0x14);
    } else {
        *(char **) (next + 0x14) = *(char **) (alarm + 0x14);
    }
    prev = *(char **) (alarm + 0x14);
    if (prev != 0) {
        *(char **) (prev + 0x18) = next;
    } else {
        *(char **) ((char *) &data_020e83a0 + 4) = next;
        if (next != 0) {
            func_02056cd4(next);
        }
    }
    *(int *) alarm          = 0;
    *(int *) (alarm + 0x1c) = 0;
    *(int *) (alarm + 0x20) = 0;
    func_02057520(enabled);
}
