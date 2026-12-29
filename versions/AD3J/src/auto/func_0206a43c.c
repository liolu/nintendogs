/* compiler: 1.2/base */
/* func_020e184c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214aee8;
extern u32 data_0213a29c;
extern u8 *data_0214aebc;

typedef struct {
    s16 a;
    s8 b;
    s8 c;
} Ent;

extern u32 data_0214aee4;
extern u32 data_0214aee0;
extern Ent data_0214aec0;
extern Ent data_0214aeec[];
extern s8 *data_0214aec4;

void func_02068b90(s16 *a, u8 *b, u32 c, Ent *d);
void func_02068828(void);
void func_020688fc(u32 a);

static inline s32 Update(u32 i, u32 n) {
    if (i % n == 0) {
        if (data_0214aec0.a == data_0214aeec[i / n].a && data_0214aec0.b == data_0214aeec[i / n].b) {
            return 1;
        }
        data_0214aeec[i / n] = data_0214aec0;
    }
    return 0;
}

void func_0206a43c(void) {
    s16 v[2];
    u32 n;
    u32 i;

    data_0214aee4 = 0;
    while (data_0214aee8 < data_0213a29c) {
        v[0] = *data_0214aec4++ << 8;
        i    = data_0214aee8;
        v[1] = *data_0214aec4++ << 8;
        n    = data_0213a29c / 40;
        if (Update(i, n) == 1) {
            break;
        }
        func_02068b90(v, data_0214aebc++, 2, &data_0214aec0);
        data_0214aee8 += 2;
    }
    func_02068828();
    func_020688fc(8000);
    data_0214aee0 = 0;
}
