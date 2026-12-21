/* compiler: 1.2/b56  */
/* func_02095540 from pokemon-dash/src/donor/func_02095540.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef struct NNSFndLink {
    void *prevObject;
    void *nextObject;
} NNSFndLink;
typedef struct NNSFndList {
    void *headObject;
    void *tailObject;
    u16 numObjects;
    u16 offset;
} NNSFndList;
extern void func_020857f8(NNSFndList *, void *);
static inline NNSFndLink *GetLink(NNSFndList *list, void *obj) {
    return (NNSFndLink *) ((u32) obj + list->offset);
}
void func_0208578c(NNSFndList *list, void *object) {
    if (list->headObject == ((void *) 0)) {
        func_020857f8(list, object);
    } else {
        NNSFndLink *link                            = GetLink(list, object);
        link->prevObject                            = list->tailObject;
        link->nextObject                            = ((void *) 0);
        GetLink(list, list->tailObject)->nextObject = object;
        list->tailObject                            = object;
        list->numObjects++;
    }
}
