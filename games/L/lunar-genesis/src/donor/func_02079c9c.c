/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e248 from children-of-mana/src/auto/func_0205e248.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02079e4c(int a);
typedef struct {
    short *ptr;
    int pad;
} PtrEntry;
extern PtrEntry data_0213bb24[];
typedef struct {
    unsigned short flag;
    short pad;
    int pad2;
} FlagEntry;
extern FlagEntry data_0213bb20[];
extern int data_0213bae8;
extern int data_0213baec;
typedef struct {
    char pad[0xc];
    int *fc;
} StructH;
extern StructH data_0213bafc;
void func_02079c9c(int a0, unsigned int msg, int flag) {
    unsigned short cmd;
    unsigned short val;

    if (flag != 0) {
        func_02079e4c(2);
        return;
    }

    cmd = (msg & 0x7f00) >> 8;
    val = (msg & 0xff) << 16 >> 16;

    if (cmd >= 0x70 && cmd <= 0x73) {
        int idx           = cmd - 0x70;
        unsigned short pv = val & 0xff;
        short *p          = data_0213bb24[idx].ptr;
        if (p != 0) {
            *p = pv;
        }
        data_0213bb20[idx].flag = 1;
        val                     = 0;
    } else if (cmd == 0x60) {
        data_0213bae8 = 1;
    } else if (cmd == 0x62) {
        data_0213baec = 1;
    } else if (cmd == 0x67) {
        int *q = data_0213bafc.fc;
        if (q != 0) {
            *q = val;
        }
        val = 0;
    }

    func_02079e4c(val);
}
