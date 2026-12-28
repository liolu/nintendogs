/* compiler: 1.2/base */
/* func_ov007_0215f45c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov007_02160e38;

extern void func_02006910(void);
extern void func_02006848(void);

extern s32 func_02002ed0(void);
extern s32 *func_02002ec8(s32);
extern void func_02006934(s32 *, u16 *);
extern void func_02006930(s32 *, s32);
extern void func_02006770(s32, s32);
extern void func_ov007_02160754(s32 *);
extern s32 func_ov007_0215f550(s32 *);
extern u32 *func_02003928(s32 *, s32);
extern void func_02004358(s32);
extern void func_0208e2ec(s32 *);
extern void func_0208f2d4(void);
extern void func_0208e13c(u16 *);
extern s32 func_0208e0a4(s32 *, u16 *);
extern s32 func_0208f5ec(s32);
extern void func_020685f8(s32 *, s32 *, s32 *);
extern void func_02006aa0(u32 *, s32 *);
extern void func_02099698(void);
extern u16 *func_02006d34(s32 *, s32);
extern void func_0206cfb4(s32, u32 *, s32);
extern void func_02007638(s32 *);
extern void func_ov007_0215f98c(s32 *);
extern void func_02006098(void);
extern u64 func_02005ff4(void);
extern void func_02005970(u64);

void func_ov007_0215f37c(void) {
    s32 *puVar6;
    s32 iVar2;
    s32 *piVar3;
    u32 *puVar5;
    u16 *puVar7;
    s32 extraout_r1;
    u32 uVar8;
    s32 uVar9;
    u64 uVar10;
    u16 local_28[2];
    volatile s32 local_24;
    u16 auStack_20[8];
    u32 *pa;
    u32 *pb;
    s32 *pc;
    vu16 *pio;
    u16 *puVar4;

    iVar2       = func_02002ed0();
    piVar3      = func_02002ec8(iVar2);
    local_28[0] = 0xff;
    local_28[1] = 0;
    func_02006934(piVar3, local_28);
    func_02006930(piVar3, 4);
    func_02006770(0, (s32) func_02006910);
    func_02006770(1, (s32) func_02006848);
    func_ov007_02160754(piVar3);
    puVar4              = (u16 *) func_ov007_0215f550(piVar3);
    puVar5              = func_02003928(piVar3, 12);
    *puVar5             = 0;
    data_ov007_02160e38 = (u8 *) puVar5;
    func_02004358((s32) puVar4);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_0208e2ec(piVar3);
    func_0208f2d4();
    func_0208e13c(auStack_20);
    puVar6                  = (s32 *) func_0208e0a4(piVar3, auStack_20);
    iVar2                   = func_0208f5ec((s32) puVar6);
    pa                      = (u32 *) (iVar2 + 0x3c);
    *(s32 *) (iVar2 + 0x3c) = 0;
    pa[1]                   = 0x400;
    pa[2]                   = 0;
    *(s32 *) (iVar2 + 0x30) = 0;
    pb                      = (u32 *) (iVar2 + 0x30);
    pb[1]                   = 0x3000;
    pb[2]                   = 0x7000;
    pc                      = (s32 *) (iVar2 + 0x48);
    func_020685f8((s32 *) (iVar2 + 0x3c), (s32 *) (iVar2 + 0x30), pc);
    func_02006aa0((u32 *) (iVar2 + 0x48), (s32 *) (iVar2 + 0x48));
    *(s32 *) data_ov007_02160e38 = (s32) puVar6;
    func_02099698();
    puVar7                              = func_02006d34(piVar3, 0x80);
    *(u16 **) (data_ov007_02160e38 + 4) = puVar7;
    puVar7                              = *(u16 **) (data_ov007_02160e38 + 4);
    puVar7[1]                           = 0;
    local_24                            = 0xc0;
    iVar2                               = (u32) *puVar7 << 3;
    func_0206cfb4(local_24, *(u32 **) (puVar7 + 2), iVar2);
    func_02007638(piVar3);
    func_ov007_0215f98c(piVar3);
    uVar8                = 0x4000000;
    *(vu32 *) 0x04000000 = *(vu32 *) 0x04000000 | 0x200;
    pio                  = (vu16 *) 0x0400000a;
    *pio                 = (*pio & 0x43) | 0x400;
    *pio                 = *pio & ~3;
    *pio                 = *pio & ~64;
    func_02006098();
    uVar10 = func_02005ff4();
    func_02005970(uVar10);
}
