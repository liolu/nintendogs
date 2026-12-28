/* compiler: 1.2/base */
/* func_ov027_0215c1b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 v;
} S16;

extern int *data_ov027_0215c440;
extern u16 data_ov027_0215c3d8;
extern u16 data_ov027_0215c3dc;
extern int data_02158e90;
extern int data_02158ebc;
extern void func_0208f464(int a);
extern short *func_02090a64(int a, int b, int c);
extern void func_0208fb48(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov027_0215c018(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_0208f464(*data_ov027_0215c440);
    s1.v   = data_ov027_0215c3d8;
    s2.v   = data_ov027_0215c3dc;
    psVar3 = func_02090a64(*(int *) (data_02158e90 + 0x28), 0x27d8, 0);
    func_0208fb48(asStack_1c, data_02158ebc, *(int *) ((u8 *) data_ov027_0215c440 + 4), s1, s2, 1, 1, psVar3, 1, 0);
}
