/* compiler: 1.2/b56 */
/* func_ov027_0215c1b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov027_0215a600;
extern u16 data_ov027_0215a604;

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

extern int *data_ov027_0215a660;
extern int data_02159e30;
extern int data_02159e5c;
extern void func_020ca618(int a);
extern short *func_020cbbe8(int a, int b, int c);
extern void func_020cacf0(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov027_0215a24c(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_020ca618(*data_ov027_0215a660);
    s1.v   = data_ov027_0215a600;
    s2.v   = data_ov027_0215a604;
    psVar3 = func_020cbbe8(((Obj *) data_02159e30)->unk_28, 0x27d8, 0);
    func_020cacf0(asStack_1c, data_02159e5c, ((Unk1 *) data_ov027_0215a660)->unk_04, s1, s2, 1, 1, psVar3, 1, 0);
}
