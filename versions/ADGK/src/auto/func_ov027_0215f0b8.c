/* compiler: 1.2/base */
/* func_ov027_0215c1b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 v;
} S16;

extern int *data_ov027_0215f4e0;
extern u16 data_ov027_0215f478;
extern u16 data_ov027_0215f47c;
extern int data_0215c638;
extern int data_0215c664;
extern void func_0208feac(int a);
extern short *func_02091ae0(int a, int b, int c);
extern void func_02090590(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov027_0215f0b8(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_0208feac(*data_ov027_0215f4e0);
    s1.v   = data_ov027_0215f478;
    s2.v   = data_ov027_0215f47c;
    psVar3 = func_02091ae0(*(int *) (data_0215c638 + 0x28), 0x27d8, 0);
    func_02090590(asStack_1c, data_0215c664, *(int *) ((u8 *) data_ov027_0215f4e0 + 4), s1, s2, 1, 1, psVar3, 1, 0);
}
