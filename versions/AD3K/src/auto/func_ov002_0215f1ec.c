/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov002_0215c2b4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 func_02085f8c(void);
extern u32 func_02085f84(u32 a);
extern void func_02088f4c(u16 *p);
extern u16 *func_02088770(u32 p, u16 *q);
extern void func_0208a6fc(u32 p);
extern void func_020886e8(u32 p, int a, int b, int c, int d, int e, int f);
extern void func_0208cf34(u32 p, int a);
extern void *func_020869ec(u32 p, int a);
extern void func_02067fe0(u32 a, u32 b, u32 c);
extern void func_0208741c(u32 p);
extern void func_ov002_0215f40c(u32 p);
extern void func_ov002_0215f160(void);
extern void func_ov002_0215f334(void);
extern void func_02088a34(u32 a, u32 b);

void func_ov002_0215f1ec(void) {
    u16 arr[22];
    u32 *puVar6;
    u16 *puVar5;
    u32 piVar4;
    u16 uVar1;
    u32 iVar3;
    u16 zv;
    u16 four;

    iVar3  = func_02085f8c();
    piVar4 = func_02085f84(iVar3);
    func_02088f4c(arr + 1);
    zv      = 0;
    four    = 4;
    arr[5]  = zv;
    arr[6]  = zv;
    arr[7]  = zv;
    arr[4]  = 1;
    arr[8]  = 1;
    arr[9]  = 2;
    arr[16] = 8;
    arr[2]  = four;
    arr[3]  = four;
    arr[15] = four;
    puVar5  = func_02088770(piVar4, arr + 1);
    func_0208a6fc(piVar4);
    func_020886e8((u32) (puVar5 + 0x16), 2, 0, 0, 0, 0, 1);
    func_020886e8((u32) (puVar5 + 0x3c), 2, 0, 0, 0, 2, 1);
    func_0208cf34(piVar4, 2);
    puVar6       = func_020869ec(piVar4, 88);
    *(u16 *) arr = 0;
    func_02067fe0(*(u16 *) arr, (u32) puVar6, 88);
    puVar6[0]                     = 0;
    puVar6[1]                     = 0;
    puVar6[2]                     = 30;
    *(u32 *) &data_ov002_0215f740 = (u32) puVar6;
    func_0208741c((u32) puVar5);
    func_ov002_0215f40c(piVar4);
    func_ov002_0215f160();
    func_ov002_0215f334();
    uVar1                = *(vu16 *) 0x04000304;
    *(vu16 *) 0x04000304 = (u16) (uVar1 | 0x8000);
    func_02088a34(uVar1 | 0x8000, 0x04000304);
}
