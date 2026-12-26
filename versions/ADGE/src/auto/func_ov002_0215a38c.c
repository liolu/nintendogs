/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov002_0215c2b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02002e50(void);
extern u32 func_02002e48(u32 a);
extern void func_02005e08(u16 *p);
extern u16 *func_0200562c(u32 p, u16 *q);
extern void func_020075b8(u32 p);
extern void func_020055a4(u32 p, int a, int b, int c, int d, int e, int f);
extern void func_020c77e0(u32 p, int a);
extern void *func_020038a8(u32 p, int a);
extern void func_0206cbc4(u32 a, u32 b, u32 c);
extern void func_020042d8(u32 p);
extern void func_ov002_0215a5ac(u32 p);
extern void func_ov002_0215a300(void);
extern void func_ov002_0215a4d4(void);
extern void func_020058f0(u32 a, u32 b);

extern u32 data_ov002_0215a8e0;

void func_ov002_0215a38c(void) {
    u16 arr[22];
    u32 *puVar6;
    u16 *puVar5;
    u32 piVar4;
    u16 uVar1;
    u32 iVar3;
    u16 zv;
    u16 four;

    iVar3  = func_02002e50();
    piVar4 = func_02002e48(iVar3);
    func_02005e08(arr + 1);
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
    puVar5  = func_0200562c(piVar4, arr + 1);
    func_020075b8(piVar4);
    func_020055a4((u32) (puVar5 + 0x16), 2, 0, 0, 0, 0, 1);
    func_020055a4((u32) (puVar5 + 0x3c), 2, 0, 0, 0, 2, 1);
    func_020c77e0(piVar4, 2);
    puVar6        = func_020038a8(piVar4, 88);
    *(vu16 *) arr = 0;
    func_0206cbc4(*(vu16 *) arr, (u32) puVar6, 88);
    puVar6[0]                     = 0;
    puVar6[1]                     = 0;
    puVar6[2]                     = 30;
    *(u32 *) &data_ov002_0215a8e0 = (u32) puVar6;
    func_020042d8((u32) puVar5);
    func_ov002_0215a5ac(piVar4);
    func_ov002_0215a300();
    func_ov002_0215a4d4();
    uVar1                = *(vu16 *) 0x04000304;
    *(vu16 *) 0x04000304 = (u16) (uVar1 | 0x8000);
    func_020058f0(uVar1 | 0x8000, 0x04000304);
}
