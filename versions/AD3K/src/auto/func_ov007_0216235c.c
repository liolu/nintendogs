/* compiler: 1.2/base */
/* func_ov007_0215f45c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov007_02163db8;

extern void func_020899d4(void);
extern void func_0208990c(void);

extern s32 func_02085f8c(void);
extern s32 *func_02085f84(s32);
extern void func_020899f8(s32 *, u16 *);
extern void func_020899f4(s32 *, s32);
extern void func_02089834(s32, s32);
extern void func_ov007_021636c8(s32 *);
extern s32 func_ov007_02162530(s32 *);
extern u32 *func_020869ec(s32 *, s32);
extern void func_0208741c(s32);
extern void func_0208eb98(s32 *);
extern void func_0208fb80(void);
extern void func_0208e9e8(u16 *);
extern s32 func_0208e950(s32 *, u16 *);
extern s32 func_0208fe98(s32);
extern void func_02063658(s32 *, s32 *, s32 *);
extern void func_02089b64(u32 *, s32 *);
extern void func_0209a5a0(void);
extern u16 *func_02089df8(s32 *, s32);
extern void func_02068014(s32, u32 *, s32);
extern void func_0208a6fc(s32 *);
extern void func_ov007_0216296c(s32 *);
extern void func_0208915c(void);
extern u64 func_020890b8(void);
extern void func_02088a34(u64);

void func_ov007_0216235c(void) {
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

    iVar2       = func_02085f8c();
    piVar3      = func_02085f84(iVar2);
    local_28[0] = 0xff;
    local_28[1] = 0;
    func_020899f8(piVar3, local_28);
    func_020899f4(piVar3, 4);
    func_02089834(0, (s32) func_020899d4);
    func_02089834(1, (s32) func_0208990c);
    func_ov007_021636c8(piVar3);
    puVar4              = (u16 *) func_ov007_02162530(piVar3);
    puVar5              = func_020869ec(piVar3, 12);
    *puVar5             = 0;
    data_ov007_02163db8 = (u8 *) puVar5;
    func_0208741c((s32) puVar4);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_0208eb98(piVar3);
    func_0208fb80();
    func_0208e9e8(auStack_20);
    puVar6                  = (s32 *) func_0208e950(piVar3, auStack_20);
    iVar2                   = func_0208fe98((s32) puVar6);
    pa                      = (u32 *) (iVar2 + 0x3c);
    *(s32 *) (iVar2 + 0x3c) = 0;
    pa[1]                   = 0x400;
    pa[2]                   = 0;
    *(s32 *) (iVar2 + 0x30) = 0;
    pb                      = (u32 *) (iVar2 + 0x30);
    pb[1]                   = 0x3000;
    pb[2]                   = 0x7000;
    pc                      = (s32 *) (iVar2 + 0x48);
    func_02063658((s32 *) (iVar2 + 0x3c), (s32 *) (iVar2 + 0x30), pc);
    func_02089b64((u32 *) (iVar2 + 0x48), (s32 *) (iVar2 + 0x48));
    *(s32 *) data_ov007_02163db8 = (s32) puVar6;
    func_0209a5a0();
    puVar7                              = func_02089df8(piVar3, 0x80);
    *(u16 **) (data_ov007_02163db8 + 4) = puVar7;
    puVar7                              = *(u16 **) (data_ov007_02163db8 + 4);
    puVar7[1]                           = 0;
    local_24                            = 0xc0;
    iVar2                               = (u32) *puVar7 << 3;
    func_02068014(local_24, *(u32 **) (puVar7 + 2), iVar2);
    func_0208a6fc(piVar3);
    func_ov007_0216296c(piVar3);
    uVar8                = 0x4000000;
    *(vu32 *) 0x04000000 = *(vu32 *) 0x04000000 | 0x200;
    pio                  = (vu16 *) 0x0400000a;
    *pio                 = (*pio & 0x43) | 0x400;
    *pio                 = *pio & ~3;
    *pio                 = *pio & ~64;
    func_0208915c();
    uVar10 = func_020890b8();
    func_02088a34(uVar10);
}
