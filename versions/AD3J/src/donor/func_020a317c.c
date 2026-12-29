/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_SndHeapLoadState from https://github.com/sturmds/advance-wars-dual-strike-decomp
 * src/game/main/sound/nns_snd_heap_load_state.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
typedef struct LinkList {
    void *head;
    void *tail;
    u16 count;
    u16 linkOffset;
} LinkList;
extern void *func_020ad2e0(LinkList *list, void *object);
extern void func_020ad30c(LinkList *list, void *object);
extern void func_020a317c(void *heap, int level);
typedef struct SoundHeapItem {
    u8 unk_00[8];
    u32 unk_08;
    void (*onUnload)(void *payload, u32 arg1, u32 arg2, u32 arg3);
    u32 unk_10;
    u32 unk_14;
    u8 pad_18[8];
    u8 payload[1];
} SoundHeapItem;
typedef struct SoundHeap {
    void *frameHeap;
    LinkList levels;
} SoundHeap;
extern BOOL func_020a30dc(SoundHeap *heap);
extern int func_020ae024(void *frameHeap, int level);
extern int func_020ae080(void *frameHeap, int level);
extern void func_020a30b8(void);
extern int func_020a30dc(SoundHeap *heap);
extern void func_020a331c(SoundHeap *heap);
void func_020a317c(void *heapArg, int level) {
    SoundHeap *heap = heapArg;
    LinkList *saved;
    SoundHeapItem *item = ((void *) 0);

    if (level == 0) {
        func_020a331c(heap);
        return;
    }
    if (level < heap->levels.count) {
        LinkList *levels = &heap->levels;
        void *none       = item;

        do {
            saved = func_020ad2e0(levels, none);
            item  = func_020ad2e0(saved, item);
            while (item != ((void *) 0)) {
                if (item->onUnload != ((void *) 0)) {
                    item->onUnload(item->payload, item->unk_08, item->unk_10, item->unk_14);
                }
                item = func_020ad2e0(saved, item);
            }
            func_020ad30c(levels, saved);
        } while (level < heap->levels.count);
    }
    func_020ae024(heap->frameHeap, level);
    func_020a30b8();
    func_020ae080(heap->frameHeap, heap->levels.count);
    func_020a30dc(heap);
}
