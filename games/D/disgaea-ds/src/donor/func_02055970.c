/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SetThreadPriority from blue-dragon-awakened-shadow/src/auto/OS_SetThreadPriority.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern int func_0205750c(void);
extern void func_02057520(int);
extern void func_02055268(void *);
extern void func_02055310(void);
typedef struct Node {
    char pad[0x68];
    struct Node *next;
    int pad2;
    int value;
} Node;
typedef struct {
    char pad[0x2c];
    Node *head;
} ListHead;
extern ListHead data_020e8038;
extern Node data_020e806c;
int func_02055970(Node *target, int newval) {
    Node *cur;
    Node *prev;
    int intr;

    prev = 0;
    cur  = data_020e8038.head;
    intr = func_0205750c();
    while (cur != 0 && cur != target) {
        prev = cur;
        cur  = cur->next;
    }
    if (cur == 0 || cur == &data_020e806c) {
        func_02057520(intr);
        return 0;
    }
    if (cur->value != newval) {
        if (prev == 0) {
            data_020e8038.head = target->next;
        } else {
            prev->next = target->next;
        }
        target->value = newval;
        func_02055268(target);
        func_02055310();
    }
    func_02057520(intr);
    return 1;
}
