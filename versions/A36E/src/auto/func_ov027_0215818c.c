/* compiler: 1.2/b56 */
/* func_ov027_0215c1b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov027_02158540;
extern u16 data_ov027_02158544;

typedef struct {
    u8 unk_00[0x4];
    int unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    int unk_28;
} Obj;

typedef struct {
    u16 v;
} S16;

extern int *data_ov027_021585a0;
extern int data_021534c4;
extern int data_021534ec;
extern void func_0208cdc4(int a);
extern short *func_0208e2e4(int a, int b, int c);
extern void func_0208d49c(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov027_0215818c(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_0208cdc4(*data_ov027_021585a0);
    s1.v   = data_ov027_02158540;
    s2.v   = data_ov027_02158544;
    psVar3 = func_0208e2e4(((Obj *) data_021534c4)->unk_28, 0x27d8, 0);
    func_0208d49c(asStack_1c, data_021534ec, ((Unk1 *) data_ov027_021585a0)->unk_04, s1, s2, 1, 1, psVar3, 1, 0);
}
