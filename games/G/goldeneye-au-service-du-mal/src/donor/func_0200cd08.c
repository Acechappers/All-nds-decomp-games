/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c490 from need-for-speed-underground-2/src/donor/func_0205c490.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern unsigned int func_0200d034(void);
extern int data_020bf904;
extern int data_020bf914;
extern void **data_020bf924[];
extern void **data_020bf910;
extern void **data_020bf900;
extern int data_020bf91c;
void **func_0200cd08(int flag) {
    void **head;
    void **node;
    int idx;

    if (flag == 0) {
        if (func_0200d034() == (unsigned int) data_020bf904) {
            return 0;
        }
    } else {
        while (func_0200d034() == (unsigned int) data_020bf904) {
        }
    }

    idx           = data_020bf914;
    head          = *(void ***) ((int) data_020bf924 + idx * 4);
    idx           = idx + 1;
    data_020bf914 = idx;
    if (idx > 8) {
        data_020bf914 = 0;
    }

    node = head;
    while (*node != 0) {
        node = (void **) *node;
    }

    if (data_020bf910 != 0) {
        *data_020bf910 = head;
    } else {
        data_020bf900 = head;
    }
    data_020bf910 = node;
    data_020bf91c = data_020bf91c - 1;
    data_020bf904 = data_020bf904 + 1;
    return head;
}
