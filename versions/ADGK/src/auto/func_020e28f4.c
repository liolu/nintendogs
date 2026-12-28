/* compiler: 1.2/base */
/* func_02108f9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215e474;
extern u32 data_02146cdc;
extern u8 *data_0215e448;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_0215e470;
extern u32 data_0215e46c;
extern Ent data_0215e44c;
extern Ent data_0215e478[];
extern s8 *data_0215e450;

void func_020e1048(s16 *a, u8 *b, u32 c, Ent *d);
void func_020e0ce0(void);
void func_020e0db4(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_0215e44c.a == data_0215e478[i / n].a && data_0215e44c.b == data_0215e478[i / n].b) {
            return 1;
        }
        data_0215e478[i / n] = data_0215e44c;
    }
    return 0;
}

void func_020e28f4(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_0215e470 = 0;
    while (data_0215e474 < data_02146cdc) {
        v[0] = *data_0215e450++ << 8;
        i    = data_0215e474;
        v[1] = *data_0215e450++ << 8;
        n    = data_02146cdc / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_020e1048(v, data_0215e448++, 2, &data_0215e44c);
        data_0215e474 += 2;
    }
    func_020e0ce0();
    func_020e0db4(8000);
    data_0215e46c = 0;
}
