/* compiler: 1.2/base */
/* func_020c2278 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[8];
    u16 unk_08;
    u8 pad_a[2];
    u32 *unk_0c;
} Work;

extern Work *data_021538e0;
extern u32 *data_02141330[];
extern u32 *data_0214130c[];
extern void func_0208ba94(void *p);
extern s32 func_0208b744(void *p, void *q);
extern void *func_020037ec(int p, u32 n, u32 align);
extern u32 func_0208b5e8(void *a, void *b, u32 c);
extern s32 func_0207e79c(void *a, void *b, void *c);
extern void func_0208b6fc(void *p);

static inline u32 *Load(int heap, u32 *param_2, u32 *param_3) {
    u32 aiStack_60[18];
    u32 *puVar4;
    u32 *puVar8;
    u32 *puVar7;
    u32 sz;

    puVar8 = 0;
    func_0208ba94(aiStack_60);
    if (func_0208b744(aiStack_60, param_3) != 0) {
        sz     = aiStack_60[9] - aiStack_60[8];
        puVar4 = (u32 *) func_020037ec(heap, ((sz + 15) & 0xfffffff0) + 96, 16);
        if (puVar4 != 0) {
            puVar7 = puVar4 + 24;
            if (sz == func_0208b5e8(aiStack_60, puVar7, sz)) {
                if (func_0207e79c(puVar4, param_2, puVar7) != 0) {
                    puVar8 = puVar4;
                }
            }
        }
        func_0208b6fc(aiStack_60);
    }
    return puVar8;
}

void func_020c2278(int heap, s32 idx) {
    data_021538e0->unk_08 = idx;
    data_021538e0->unk_0c = Load(heap, data_0214130c[idx], data_02141330[idx]);
}
