/* compiler: 1.2/base */
/* func_02111ea4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02143184[];
extern u8 data_02143190[];
extern u8 data_0214319c[];
extern u8 data_021431ac[];
extern u8 *data_02154940;
extern int func_020eb1dc(int a, void *b);
extern void func_020ef6c8(int a, int b);
extern void func_020ef4f8(int a, int b);
extern u32 *func_02006b68(int a);

void func_020ee57c(int param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u32 *piVar5;
    u8 *pb;
    u32 *puVar7;

    iVar1 = func_020eb1dc(param_1, data_02143184);
    iVar2 = func_020eb1dc(param_1, data_02143190);
    iVar3 = func_020eb1dc(param_1, data_0214319c);
    iVar4 = func_020eb1dc(param_1, data_021431ac);
    pb    = (u8 *) ((u32) data_02154940 + 0xc10);
    pb    = (u8 *) ((u32) pb + 0x7bc);
    if (iVar1 == 0) {
        *(int *) (pb + 4) = 0;
    } else {
        *(int *) (pb + 4) = iVar1;
    }
    func_020ef6c8(3, iVar2);
    pb     = (u8 *) ((u32) data_02154940 + 0xc10);
    puVar7 = (u32 *) ((u32) pb + 0x7bc);
    if (iVar4 == 0) {
        puVar7[4] = 0;
        *puVar7   = 0;
    } else {
        piVar5    = func_02006b68(iVar4);
        puVar7[4] = piVar5[3];
        *puVar7   = 1;
    }
    func_020ef4f8(3, iVar3);
    pb = (u8 *) ((u32) data_02154940 + 0xc10);
    pb = (u8 *) ((u32) pb + 0x294);
    if (iVar1 == 0) {
        *(int *) (pb + 4) = 0;
    } else {
        *(int *) (pb + 4) = iVar1;
    }
    func_020ef6c8(1, iVar2);
    pb     = (u8 *) ((u32) data_02154940 + 0xc10);
    puVar7 = (u32 *) ((u32) pb + 0x294);
    if (iVar4 == 0) {
        puVar7[4] = 0;
        *puVar7   = 0;
    } else {
        piVar5    = func_02006b68(iVar4);
        puVar7[4] = piVar5[3];
        *puVar7   = 1;
    }
    func_020ef4f8(1, iVar3);
}
