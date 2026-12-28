/* compiler: 1.2/base */
/* func_02110dbc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0x774];
    s16 a[3];
    s16 b[3];
} P1;

extern u8 *data_021554e8;
extern s32 func_020e2e40(int a, int b);
extern u32 func_020de7c8(int a, int b, int c, int d);
extern void func_020e2ce4(int a, int b, int c, int d, u32 e);
extern void func_020e2b84(int a, int b, int c, int d, u16 *e, int f);

void func_020f1790(P1 *param_1, u8 *param_2, u8 *param_3) {
    int iVar1;
    int iVar2;
    u16 *puVar3;
    int iVar5;
    int iVar4       = 0;
    int nn          = *(u16 *) (param_3 + 0xc);
    u16 local_28[4] = {0, 0, 0, 0};
    s32 xx;

    xx    = *(s16 *) (param_3 + 2);
    iVar5 = 0;
    do {
        iVar4 = iVar4 + (xx == param_1->a[iVar5]);
        iVar4 = iVar4 + (xx == param_1->b[iVar5]);
        iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
    iVar4 = nn - iVar4;
    func_020e2e40(0, *(u16 *) (param_2 + 4));
    puVar3 = (u16 *) func_020de7c8(2, 0, *(u16 *) (param_3 + 6), 0);
    func_020e2ce4(0, *(int *) (data_021554e8 + 0xf98), *(u16 *) (param_2 + 4), *(u16 *) (param_2 + 0x1c), (u32) puVar3);
    local_28[0] = 0x78;
    local_28[1] = (u16) ((iVar4 / 10) % 10 + 0x30);
    local_28[2] = (u16) (iVar4 % 10 + 0x30);
    local_28[3] = 0;
    func_020e2b84(0, *(int *) (data_021554e8 + 0xf98), *(u16 *) (param_2 + 4), *(u16 *) (param_2 + 0x1a), local_28, 7);
}
