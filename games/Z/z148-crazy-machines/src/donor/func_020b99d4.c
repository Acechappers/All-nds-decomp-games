/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* InitMBlock from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/nns/auto/InitMBlock.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef struct MBlock {
    u16 value;
    u16 flags;
    int size;
    struct MBlock *previous;
    struct MBlock *next;
} MBlock;
typedef struct MBlockList {
    MBlock *first;
    char *end;
} MBlockList;
MBlock *func_020b99d4(MBlockList *list, u16 value) {
    MBlock *block = list->first;
    char *end     = list->end;

    block->value    = value;
    block->flags    = 0;
    block->size     = end - ((char *) block + sizeof(MBlock));
    block->previous = 0;
    block->next     = 0;
    return block;
}
