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
extern s8 data_020d946c;
extern u32 data_020d9474;
extern u32 data_020d9470;
extern CallbackNode data_020d9484;
extern CallbackNode data_020d9478;
extern void func_0209f86c(void);
extern void func_0209f860(void);
extern void func_020ac07c(void);
extern void func_020afd40(CallbackNode *node);
extern void func_020afd28(CallbackNode *node);
extern void *func_0209f9e8(void);
extern void func_020a0e54(void);
extern void func_020a01cc(void);
void func_0209f940(void) {
    if (data_020d9474 != 0) {
        return;
    }
    data_020d9474 = 1;
    func_020ac07c();
    data_020d9478.func = func_0209f86c;
    data_020d9478.arg  = ((void *) 0);
    data_020d9484.func = func_0209f860;
    data_020d9484.arg  = ((void *) 0);
    func_020afd40(&data_020d9478);
    func_020afd28(&data_020d9484);
    func_0209f9e8();
    func_020a0e54();
    func_020a01cc();
    data_020d946c = -1;
    data_020d9470 = 1;
}
