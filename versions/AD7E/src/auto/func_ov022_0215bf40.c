/* compiler: 1.2/base */
/* func_ov022_0215c0e0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov022_0215c580[];
extern s32 func_02002ed0(void);
extern u8 *func_02002ec8(s32 a);
extern void func_02006934(u8 *p, u16 *q);
extern void func_02006930(u8 *p, s32 a);
extern void func_02006770(s32 a, void *b);
extern u8 *func_ov022_0215c2a8(u8 *p);
extern u32 *func_02003928(u8 *p, s32 a);
extern void func_02004358(u8 *p);
extern u8 *func_ov022_0215c028(u8 *p);
extern void func_02007638(u8 *p);
extern s64 func_020c0240(void);
extern void func_02005970(s32 a, s32 b);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov022_0215c4e8(void);

void func_ov022_0215bf40(void) {
    s32 iVar1;
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u16 local[2];
    s64 uVar8;

    iVar1    = func_02002ed0();
    piVar2   = func_02002ec8(iVar1);
    local[0] = 0xff;
    local[1] = 0;
    func_02006934(piVar2, local);
    func_02006930(piVar2, 4);
    func_02006770(0, (void *) func_02006910);
    func_02006770(1, (void *) func_02006848);
    func_02006770(2, (void *) func_020067a4);
    func_02006770(3, (void *) func_ov022_0215c4e8);
    puVar3                        = func_ov022_0215c2a8(piVar2);
    puVar4                        = func_02003928(piVar2, 16);
    puVar4[0]                     = 0;
    puVar4[1]                     = 0;
    puVar4[2]                     = 0;
    puVar4[3]                     = 0;
    *(u32 **) data_ov022_0215c580 = puVar4;
    func_02004358(puVar3);
    puVar5                                  = func_ov022_0215c028(piVar2);
    *(u8 **) (*(u8 **) data_ov022_0215c580) = puVar5;
    func_02007638(piVar2);
    uVar8 = func_020c0240();
    func_02005970((s32) uVar8, (s32) (uVar8 >> 32));
}
