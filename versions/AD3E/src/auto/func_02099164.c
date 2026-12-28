/* compiler: 1.2/base */
/* func_020f8a64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154e4c;
extern u32 data_0213d1ac;
extern u8 *data_02154e20;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_02154e48;
extern u32 data_02154e44;
extern Ent data_02154e24;
extern Ent data_02154e50[];
extern s8 *data_02154e28;

void func_020978b8(s16 *a, u8 *b, u32 c, Ent *d);
void func_02097550(void);
void func_02097624(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_02154e24.a == data_02154e50[i / n].a && data_02154e24.b == data_02154e50[i / n].b) {
            return 1;
        }
        data_02154e50[i / n] = data_02154e24;
    }
    return 0;
}

void func_02099164(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_02154e48 = 0;
    while (data_02154e4c < data_0213d1ac) {
        v[0] = *data_02154e28++ << 8;
        i    = data_02154e4c;
        v[1] = *data_02154e28++ << 8;
        n    = data_0213d1ac / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_020978b8(v, data_02154e20++, 2, &data_02154e24);
        data_02154e4c += 2;
    }
    func_02097550();
    func_02097624(8000);
    data_02154e44 = 0;
}
