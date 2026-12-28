/* compiler: 1.2/base */
/* func_0211244c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154e6c;
extern u32 data_0213d1cc;
extern u8 *data_02154e40;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_02154e68;
extern u32 data_02154e64;
extern Ent data_02154e44;
extern Ent data_02154e70[];
extern s8 *data_02154e48;

void func_020978b8(s16 *a, u8 *b, u32 c, Ent *d);
void func_02097550(void);
void func_02097624(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_02154e44.a == data_02154e70[i / n].a && data_02154e44.b == data_02154e70[i / n].b) {
            return 1;
        }
        data_02154e70[i / n] = data_02154e44;
    }
    return 0;
}

void func_02099164(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_02154e68 = 0;
    while (data_02154e6c < data_0213d1cc) {
        v[0] = *data_02154e48++ << 8;
        i    = data_02154e6c;
        v[1] = *data_02154e48++ << 8;
        n    = data_0213d1cc / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_020978b8(v, data_02154e40++, 2, &data_02154e44);
        data_02154e6c += 2;
    }
    func_02097550();
    func_02097624(8000);
    data_02154e64 = 0;
}
