/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_02038e88 from goldeneye-rogue-agent/src/donor/func_02038e88.cpp (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
struct E {
    int field0;
    int field4;
};
extern "C" {
extern struct E data_020c5dc0[];
extern void func_0200c654(void *a, int b, int c);
extern u16 func_0200d09c(int x);
extern void func_02038e70(char *obj, int arg1);
}
extern "C" void func_02038e70(char *obj, int arg1) {
    unsigned char new_var;
    int i                   = 0;
    *((int *) (obj + 0x24)) = arg1;
    if ((*((int *) (obj + 0x30))) > 0) {
        if (1) {
        }
        do {
            unsigned char idx = new_var = *((unsigned char *) ((obj + 0x34) + i));
            int r = ((int (*)(int arg)) func_0200d09c)((*((int *) (obj + 0x24))) + data_020c5dc0[idx].field4);
            func_0200c654((void *) (1 << idx), r & 0xff, r >> 8);
            i++;
        } while (i < (*((int *) (obj + 0x30))));
    }
}
