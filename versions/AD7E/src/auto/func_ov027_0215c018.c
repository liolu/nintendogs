/* compiler: 1.2/base */
/* func_ov027_0215c1b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 v;
} S16;

extern int *data_ov027_0215c440;
extern u16 data_ov027_0215c3d8;
extern u16 data_ov027_0215c3dc;
extern int data_0215b830;
extern int data_0215b85c;
extern void func_020b6194(int a);
extern short *func_020b7794(int a, int b, int c);
extern void func_020b6878(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov027_0215c018(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_020b6194(*data_ov027_0215c440);
    s1.v   = data_ov027_0215c3d8;
    s2.v   = data_ov027_0215c3dc;
    psVar3 = func_020b7794(*(int *) (data_0215b830 + 0x28), 0x27d8, 0);
    func_020b6878(asStack_1c, data_0215b85c, *(int *) ((u8 *) data_ov027_0215c440 + 4), s1, s2, 1, 1, psVar3, 1, 0);
}
