/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02111eac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213f2d0[];
extern u8 data_0213f2dc[];
extern u8 data_0213f2e8[];
extern u8 data_0213f2f8[];
extern u8 *data_02153740;
extern int func_020b5024(int a, void *b);
extern void func_020b9408(int a, int b);
extern void func_020b9218(int a, int b);
extern u32 *func_02006b04(int a);

void func_020b8248(int param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u32 *piVar5;
    u8 *pb;
    u32 *puVar7;

    iVar1 = func_020b5024(param_1, data_0213f2d0);
    iVar2 = func_020b5024(param_1, data_0213f2dc);
    iVar3 = func_020b5024(param_1, data_0213f2e8);
    iVar4 = func_020b5024(param_1, data_0213f2f8);
    pb    = (u8 *) ((u32) data_02153740 + 0xa5c);
    pb    = (u8 *) ((u32) pb + 0x7bc);
    if (iVar1 == 0) {
        *(int *) (pb + 4) = 0;
    } else {
        *(int *) (pb + 4) = iVar1;
    }
    func_020b9408(3, iVar2);
    pb     = (u8 *) ((u32) data_02153740 + 0xa5c);
    puVar7 = (u32 *) ((u32) pb + 0x7bc);
    if (iVar4 == 0) {
        puVar7[4] = 0;
        *puVar7   = 0;
    } else {
        piVar5    = func_02006b04(iVar4);
        puVar7[4] = piVar5[3];
        *puVar7   = 1;
    }
    func_020b9218(3, iVar3);
    pb = (u8 *) ((u32) data_02153740 + 0xa5c);
    pb = (u8 *) ((u32) pb + 0x294);
    if (iVar1 == 0) {
        *(int *) (pb + 4) = 0;
    } else {
        *(int *) (pb + 4) = iVar1;
    }
    func_020b9408(1, iVar2);
    pb     = (u8 *) ((u32) data_02153740 + 0xa5c);
    puVar7 = (u32 *) ((u32) pb + 0x294);
    if (iVar4 == 0) {
        puVar7[4] = 0;
        *puVar7   = 0;
    } else {
        piVar5    = func_02006b04(iVar4);
        puVar7[4] = piVar5[3];
        *puVar7   = 1;
    }
    func_020b9218(1, iVar3);
}
