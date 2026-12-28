/* compiler: 1.2/base */
/* func_020e184c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215416c;
extern u32 data_0213f2e4;
extern u8 *data_02154140;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_02154168;
extern u32 data_02154164;
extern Ent data_02154144;
extern Ent data_02154170[];
extern s8 *data_02154148;

void func_020bd8f0(s16 *a, u8 *b, u32 c, Ent *d);
void func_020bd588(void);
void func_020bd65c(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_02154144.a == data_02154170[i / n].a && data_02154144.b == data_02154170[i / n].b) {
            return 1;
        }
        data_02154170[i / n] = data_02154144;
    }
    return 0;
}

void func_020bf19c(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_02154168 = 0;
    while (data_0215416c < data_0213f2e4) {
        v[0] = *data_02154148++ << 8;
        i    = data_0215416c;
        v[1] = *data_02154148++ << 8;
        n    = data_0213f2e4 / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_020bd8f0(v, data_02154140++, 2, &data_02154144);
        data_0215416c += 2;
    }
    func_020bd588();
    func_020bd65c(8000);
    data_02154164 = 0;
}
