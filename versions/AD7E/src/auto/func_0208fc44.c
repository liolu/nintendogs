/* compiler: 1.2/base */
/* func_020e4ce0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02156fcc;
extern u32 data_0213efd4;
extern u8 *data_02156fa0;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_02156fc8;
extern u32 data_02156fc4;
extern Ent data_02156fa4;
extern Ent data_02156fd0[];
extern s8 *data_02156fa8;

void func_0208e398(s16 *a, u8 *b, u32 c, Ent *d);
void func_0208e030(void);
void func_0208e104(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_02156fa4.a == data_02156fd0[i / n].a && data_02156fa4.b == data_02156fd0[i / n].b) {
            return 1;
        }
        data_02156fd0[i / n] = data_02156fa4;
    }
    return 0;
}

void func_0208fc44(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_02156fc8 = 0;
    while (data_02156fcc < data_0213efd4) {
        v[0] = *data_02156fa8++ << 8;
        i    = data_02156fcc;
        v[1] = *data_02156fa8++ << 8;
        n    = data_0213efd4 / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_0208e398(v, data_02156fa0++, 2, &data_02156fa4);
        data_02156fcc += 2;
    }
    func_0208e030();
    func_0208e104(8000);
    data_02156fc4 = 0;
}
