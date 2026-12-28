/* compiler: 1.2/base */
/* func_02106278 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_021424cc;
extern u32 data_021424dc;
extern u32 data_021424ec;
extern u32 data_02142500;
extern u32 data_02142534;
extern u32 data_02142510;
extern u32 data_02142520;
extern u32 data_02142530;

extern u32 func_020eb1dc(u32 a, void *b);
extern void func_020ef69c(u32 a, u32 b);
extern void func_020ef6c8(u32 a, u32 b);
extern void func_020ef4f8(u32 a, u32 b);
extern void func_020ef4a4(u32 a, u32 b);
extern void func_020d9c9c(u32 a, void *b, void *c, void *d, void *e);

void func_020e3278(u32 *param_1) {
    u8 *g;
    u32 iVar2;
    u32 iVar3;
    u32 iVar4;
    u32 iVar5;
    g                     = *(u8 **) &data_02154940;
    *(u32 *) (g + 0x3660) = 0;
    iVar2                 = func_020eb1dc(0, &data_021424cc);
    iVar3                 = func_020eb1dc(0, &data_021424dc);
    iVar4                 = func_020eb1dc(0, &data_021424ec);
    iVar5                 = func_020eb1dc(0, &data_02142500);
    func_020ef69c(0, iVar2);
    func_020ef6c8(0, iVar3);
    func_020ef4f8(0, iVar4);
    func_020ef4a4(0, iVar5);
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    func_020d9c9c(0, &data_02142510, &data_02142520, &data_02142530, &data_02142534);
}
