/* compiler: 1.2/base */
/* func_020e184c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215b4d4;
extern u32 data_021449ac;
extern u8 *data_0215b4a8;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_0215b4d0;
extern u32 data_0215b4cc;
extern Ent data_0215b4ac;
extern Ent data_0215b4d8[];
extern s8 *data_0215b4b0;

void func_020dfffc(s16 *a, u8 *b, u32 c, Ent *d);
void func_020dfc94(void);
void func_020dfd68(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_0215b4ac.a == data_0215b4d8[i / n].a && data_0215b4ac.b == data_0215b4d8[i / n].b) {
            return 1;
        }
        data_0215b4d8[i / n] = data_0215b4ac;
    }
    return 0;
}

void func_020e18a8(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_0215b4d0 = 0;
    while (data_0215b4d4 < data_021449ac) {
        v[0] = *data_0215b4b0++ << 8;
        i    = data_0215b4d4;
        v[1] = *data_0215b4b0++ << 8;
        n    = data_021449ac / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_020dfffc(v, data_0215b4a8++, 2, &data_0215b4ac);
        data_0215b4d4 += 2;
    }
    func_020dfc94();
    func_020dfd68(8000);
    data_0215b4cc = 0;
}
