/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Mem_DestroyHeap from https://github.com/ai-tdd-labs/mkds-decomp ai/scratch/agent_02036ab0.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void func_0207ce84(void *heap);
extern void func_0207d680(void *heap);
extern void *func_0207c9e8(void *heap);
extern void func_0207cc78(void *heap, void *block);
void func_02003718(void *heap) {
    void *parentHeap;

    switch (*(u32 *) heap) {
        case 0x45585048:
            func_0207ce84(heap);
            break;
        case 0x46524D48:
            func_0207d680(heap);
            break;
    }

    parentHeap = func_0207c9e8(heap);
    if (parentHeap == 0) {
        return;
    }

    switch (*(u32 *) parentHeap) {
        case 0x45585048:
            func_0207cc78(parentHeap, heap);
            break;
        case 0x46524D48:
            break;
    }
}
