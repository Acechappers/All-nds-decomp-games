/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e248 from children-of-mana/src/auto/func_0205e248.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020b0778(int a);
typedef struct {
    short *ptr;
    int pad;
} PtrEntry;
extern PtrEntry data_020dcdc0[];
typedef struct {
    unsigned short flag;
    short pad;
    int pad2;
} FlagEntry;
extern FlagEntry data_020dcdbc[];
extern int data_020dcd84;
extern int data_020dcd88;
typedef struct {
    char pad[0xc];
    int *fc;
} StructH;
extern StructH data_020dcd98;
void func_020b05c8(int a0, unsigned int msg, int flag) {
    unsigned short cmd;
    unsigned short val;

    if (flag != 0) {
        func_020b0778(2);
        return;
    }

    cmd = (msg & 0x7f00) >> 8;
    val = (msg & 0xff) << 16 >> 16;

    if (cmd >= 0x70 && cmd <= 0x73) {
        int idx           = cmd - 0x70;
        unsigned short pv = val & 0xff;
        short *p          = data_020dcdc0[idx].ptr;
        if (p != 0) {
            *p = pv;
        }
        data_020dcdbc[idx].flag = 1;
        val                     = 0;
    } else if (cmd == 0x60) {
        data_020dcd84 = 1;
    } else if (cmd == 0x62) {
        data_020dcd88 = 1;
    } else if (cmd == 0x67) {
        int *q = data_020dcd98.fc;
        if (q != 0) {
            *q = val;
        }
        val = 0;
    }

    func_020b0778(val);
}
