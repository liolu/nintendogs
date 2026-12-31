/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 mode;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    void *unk_18;
    void *unk_1c;
    void *unk_20;
} Work;

extern Work *data_ov010_021570e0;

void func_020fc3d4(void *heap, s32 b);
void *func_02003844(void *heap, s32 size);
void *func_020dfeac(s32 kind, void *heap);
void *func_02006c50(void *heap, s32 count);
void func_020de734(void *);
void func_020de720(void *);

void func_ov010_02156ed0(void *heap, s32 b) {
    Work *w;

    func_020fc3d4(heap, b);
    w         = func_02003844(heap, sizeof(Work));
    w->unk_00 = 0;
    w->unk_04 = 0;
    w->mode   = 0;
    w->unk_0c = 0;
    w->unk_10 = 0;
    w->unk_14 = 0;
    switch (w->mode) {
        case 0:
            w->unk_18 = func_020dfeac(9, heap);
            break;
        case 1:
            w->unk_18 = func_020dfeac(0, heap);
            break;
        case 2:
            w->unk_18 = func_020dfeac(0, heap);
            break;
        case 4:
            w->unk_18 = func_020dfeac(1, heap);
            break;
        case 3:
            w->unk_18 = func_020dfeac(2, heap);
            break;
    }
    w->unk_1c = func_02006c50(heap, 128);
    w->unk_20 = func_02006c50(heap, 128);
    func_020de734(w->unk_1c);
    func_020de720(w->unk_20);
    data_ov010_021570e0 = w;
}
