/* compiler: 1.2/base */
/* func_ov022_0215c0e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov022_0215a7c0[];
extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern void func_020068b4(u8 *p, u16 *q);
extern void func_020068b0(u8 *p, s32 a);
extern void func_020066f0(s32 a, void *b);
extern u8 *func_ov022_0215a4e8(u8 *p);
extern u32 *func_020038a8(u8 *p, s32 a);
extern void func_020042d8(u8 *p);
extern u8 *func_ov022_0215a268(u8 *p);
extern void func_020075b8(u8 *p);
extern s64 func_020d44f4(void);
extern void func_020058f0(s32 a, s32 b);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov022_0215a728(void);

void func_ov022_0215a180(void) {
    s32 iVar1;
    u8 *piVar2;
    u8 *puVar3;
    u32 *puVar4;
    u8 *puVar5;
    u16 local[2];
    s64 uVar8;

    iVar1    = func_02002e50();
    piVar2   = func_02002e48(iVar1);
    local[0] = 0xff;
    local[1] = 0;
    func_020068b4(piVar2, local);
    func_020068b0(piVar2, 4);
    func_020066f0(0, (void *) func_02006890);
    func_020066f0(1, (void *) func_020067c8);
    func_020066f0(2, (void *) func_02006724);
    func_020066f0(3, (void *) func_ov022_0215a728);
    puVar3                        = func_ov022_0215a4e8(piVar2);
    puVar4                        = func_020038a8(piVar2, 16);
    puVar4[0]                     = 0;
    puVar4[1]                     = 0;
    puVar4[2]                     = 0;
    puVar4[3]                     = 0;
    *(u32 **) data_ov022_0215a7c0 = puVar4;
    func_020042d8(puVar3);
    puVar5                                  = func_ov022_0215a268(piVar2);
    *(u8 **) (*(u8 **) data_ov022_0215a7c0) = puVar5;
    func_020075b8(piVar2);
    uVar8 = func_020d44f4();
    func_020058f0((s32) uVar8, (s32) (uVar8 >> 32));
}
