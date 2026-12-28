/* compiler: 1.2/base */
/* func_020e184c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215b554;
extern u32 data_02145240;
extern u8 *data_0215b528;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_0215b550;
extern u32 data_0215b54c;
extern Ent data_0215b52c;
extern Ent data_0215b558[];
extern s8 *data_0215b530;

void func_020e028c(s16 *a, u8 *b, u32 c, Ent *d);
void func_020dff24(void);
void func_020dfff8(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_0215b52c.a == data_0215b558[i / n].a && data_0215b52c.b == data_0215b558[i / n].b) {
            return 1;
        }
        data_0215b558[i / n] = data_0215b52c;
    }
    return 0;
}

void func_020e1b38(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_0215b550 = 0;
    while (data_0215b554 < data_02145240) {
        v[0] = *data_0215b530++ << 8;
        i    = data_0215b554;
        v[1] = *data_0215b530++ << 8;
        n    = data_02145240 / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_020e028c(v, data_0215b528++, 2, &data_0215b52c);
        data_0215b554 += 2;
    }
    func_020dff24();
    func_020dfff8(8000);
    data_0215b54c = 0;
}
