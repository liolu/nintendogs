/* compiler: 1.2/base */
/* func_ov027_0215c1b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 v;
} S16;

extern int *data_ov027_0215c500;
extern u16 data_ov027_0215c498;
extern u16 data_ov027_0215c49c;
extern int data_02159710;
extern int data_0215973c;
extern void func_0208f600(int a);
extern short *func_02090c00(int a, int b, int c);
extern void func_0208fce4(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov027_0215c0d8(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_0208f600(*data_ov027_0215c500);
    s1.v   = data_ov027_0215c498;
    s2.v   = data_ov027_0215c49c;
    psVar3 = func_02090c00(*(int *) (data_02159710 + 0x28), 0x27d8, 0);
    func_0208fce4(asStack_1c, data_0215973c, *(int *) ((u8 *) data_ov027_0215c500 + 4), s1, s2, 1, 1, psVar3, 1, 0);
}
