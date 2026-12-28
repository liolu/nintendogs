/* compiler: 1.2/b56 */
/* func_ov026_0215c1b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov026_02158180;
extern u16 data_ov026_02158184;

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

extern int *data_ov026_021581e0;
extern int data_02154c3c;
extern int data_02154c68;
extern void func_020c5014(int a);
extern short *func_020c6534(int a, int b, int c);
extern void func_020c56ec(short *a, int b, int c, S16 d, S16 e, int f, int g, short *h, int i, int j);

void func_ov026_02157dcc(void) {
    short asStack_1c[10];
    S16 s1;
    S16 s2;
    short *psVar3;

    func_020c5014(*data_ov026_021581e0);
    s1.v   = data_ov026_02158180;
    s2.v   = data_ov026_02158184;
    psVar3 = func_020c6534(((Obj *) data_02154c3c)->unk_28, 0x27d8, 0);
    func_020c56ec(asStack_1c, data_02154c68, ((Unk1 *) data_ov026_021581e0)->unk_04, s1, s2, 1, 1, psVar3, 1, 0);
}
