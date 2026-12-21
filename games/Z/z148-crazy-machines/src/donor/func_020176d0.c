/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0203b87c from battle-of-giants-dinosaurs/src/auto/func_0203b87c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
struct Node72 {
    struct Node72 *next;
    void (*fn)(void *object, int v);
    void *object;
};
extern struct Node72 *data_02109aa0;
void func_020176d0(void) {
    struct Node72 *head = data_02109aa0;
    if (head == 0) {
        return;
    }
    do {
        data_02109aa0 = head->next;
        head->fn(head->object, -1);
        head = data_02109aa0;
    } while (head != 0);
}
