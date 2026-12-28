/* compiler: 1.2/base */
/* func_ov022_0215c0e0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov022_0215f620[];
extern s32 func_02085f8c(void);
extern u8 *func_02085f84(s32 a);
extern void func_020899f8(u8 *p, u16 *q);
extern void func_020899f4(u8 *p, s32 a);
extern void func_02089834(s32 a, void *b);
extern u8 *func_ov022_0215f348(u8 *p);
extern u32 *func_020869ec(u8 *p, s32 a);
extern void func_0208741c(u8 *p);
extern u8 *func_ov022_0215f0c8(u8 *p);
extern void func_0208a6fc(u8 *p);
extern s64 func_0209a5a0(void);
extern void func_02088a34(s32 a, s32 b);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov022_0215f588(void);

void func_ov022_0215efe0(void) {
    s32 iVar1;
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u16 local[2];
    s64 uVar8;

    iVar1    = func_02085f8c();
    piVar2   = func_02085f84(iVar1);
    local[0] = 0xff;
    local[1] = 0;
    func_020899f8(piVar2, local);
    func_020899f4(piVar2, 4);
    func_02089834(0, (void *) func_020899d4);
    func_02089834(1, (void *) func_0208990c);
    func_02089834(2, (void *) func_02089868);
    func_02089834(3, (void *) func_ov022_0215f588);
    puVar3                        = func_ov022_0215f348(piVar2);
    puVar4                        = func_020869ec(piVar2, 16);
    puVar4[0]                     = 0;
    puVar4[1]                     = 0;
    puVar4[2]                     = 0;
    puVar4[3]                     = 0;
    *(u32 **) data_ov022_0215f620 = puVar4;
    func_0208741c(puVar3);
    puVar5                                  = func_ov022_0215f0c8(piVar2);
    *(u8 **) (*(u8 **) data_ov022_0215f620) = puVar5;
    func_0208a6fc(piVar2);
    uVar8 = func_0209a5a0();
    func_02088a34((s32) uVar8, (s32) (uVar8 >> 32));
}
