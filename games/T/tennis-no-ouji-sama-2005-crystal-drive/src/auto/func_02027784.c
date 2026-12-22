/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c490 from need-for-speed-underground-2/src/donor/func_0205c490.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern unsigned int func_02027ae4(void);
extern int data_02049034;
extern int data_02049044;
extern void **data_02049054[];
extern void **data_02049040;
extern void **data_02049030;
extern int data_0204904c;
void **func_02027784(int flag) {
    void **head;
    void **node;
    int idx;

    if (flag == 0) {
        if (func_02027ae4() == (unsigned int) data_02049034) {
            return 0;
        }
    } else {
        while (func_02027ae4() == (unsigned int) data_02049034) {
        }
    }

    idx           = data_02049044;
    head          = *(void ***) ((int) data_02049054 + idx * 4);
    idx           = idx + 1;
    data_02049044 = idx;
    if (idx > 8) {
        data_02049044 = 0;
    }

    node = head;
    while (*node != 0) {
        node = (void **) *node;
    }

    if (data_02049040 != 0) {
        *data_02049040 = head;
    } else {
        data_02049030 = head;
    }
    data_02049040 = node;
    data_0204904c = data_0204904c - 1;
    data_02049034 = data_02049034 + 1;
    return head;
}
