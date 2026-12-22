/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02073b6c from children-of-mana/src/auto/func_02073b6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_020eb314;
extern u32 data_020eb31c;
extern u32 data_020eb318;
extern CallbackNode data_020eb32c;
extern CallbackNode data_020eb320;
extern void func_0201fe34(void);
extern void func_0201fe28(void);
extern void func_02007f08(void);
extern void func_0200b94c(CallbackNode *node);
extern void func_0200b934(CallbackNode *node);
extern void *func_0201ff4c(void);
extern void func_02020ec4(void);
extern void func_02020650(void);
void func_0201fea4(void) {
    if (data_020eb31c != 0) {
        return;
    }
    data_020eb31c = 1;
    func_02007f08();
    data_020eb320.func = func_0201fe34;
    data_020eb320.arg  = ((void *) 0);
    data_020eb32c.func = func_0201fe28;
    data_020eb32c.arg  = ((void *) 0);
    func_0200b94c(&data_020eb320);
    func_0200b934(&data_020eb32c);
    func_0201ff4c();
    func_02020ec4();
    func_02020650();
    data_020eb314 = -1;
    data_020eb318 = 1;
}
