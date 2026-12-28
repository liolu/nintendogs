/* compiler: 1.2/b56 */
/* func_ov025_0215c1b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov025_02156fc0;
extern u16 data_ov025_02156fc4;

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

extern int *data_ov025_02157020;
extern int data_021569e4;
extern int data_02156a10;
extern void func_020ff170(int a);
extern short *func_0210047c(int a, int b, int c);
extern void func_020ff7dc(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov025_02156c0c(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_020ff170(*data_ov025_02157020);
    s1.v   = data_ov025_02156fc0;
    s2.v   = data_ov025_02156fc4;
    psVar3 = func_0210047c(((Obj *) data_021569e4)->unk_28, 0x27d8, 0);
    func_020ff7dc(asStack_1c, data_02156a10, ((Unk1 *) data_ov025_02157020)->unk_04, s1, s2, 1, 1, psVar3, 1, 0);
}
