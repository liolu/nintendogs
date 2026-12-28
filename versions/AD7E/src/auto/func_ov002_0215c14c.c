/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov002_0215c2b4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 func_02002ed0(void);
extern u32 func_02002ec8(u32 a);
extern void func_02005e88(u16 *p);
extern u16 *func_020056ac(u32 p, u16 *q);
extern void func_02007638(u32 p);
extern void func_02005624(u32 p, int a, int b, int c, int d, int e, int f);
extern void func_020b30e0(u32 p, int a);
extern void *func_02003928(u32 p, int a);
extern void func_0206cf80(u32 a, u32 b, u32 c);
extern void func_02004358(u32 p);
extern void func_ov002_0215c36c(u32 p);
extern void func_ov002_0215c0c0(void);
extern void func_ov002_0215c294(void);
extern void func_02005970(u32 a, u32 b);

void func_ov002_0215c14c(void) {
    u16 arr[22];
    u32 *puVar6;
    u16 *puVar5;
    u32 piVar4;
    u16 uVar1;
    u32 iVar3;
    u16 zv;
    u16 four;

    iVar3  = func_02002ed0();
    piVar4 = func_02002ec8(iVar3);
    func_02005e88(arr + 1);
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
    puVar5  = func_020056ac(piVar4, arr + 1);
    func_02007638(piVar4);
    func_02005624((u32) (puVar5 + 0x16), 2, 0, 0, 0, 0, 1);
    func_02005624((u32) (puVar5 + 0x3c), 2, 0, 0, 0, 2, 1);
    func_020b30e0(piVar4, 2);
    puVar6       = func_02003928(piVar4, 88);
    *(u16 *) arr = 0;
    func_0206cf80(*(u16 *) arr, (u32) puVar6, 88);
    puVar6[0]                     = 0;
    puVar6[1]                     = 0;
    puVar6[2]                     = 30;
    *(u32 *) &data_ov002_0215c6a0 = (u32) puVar6;
    func_02004358((u32) puVar5);
    func_ov002_0215c36c(piVar4);
    func_ov002_0215c0c0();
    func_ov002_0215c294();
    uVar1                = *(vu16 *) 0x04000304;
    *(vu16 *) 0x04000304 = (u16) (uVar1 | 0x8000);
    func_02005970(uVar1 | 0x8000, 0x04000304);
}
