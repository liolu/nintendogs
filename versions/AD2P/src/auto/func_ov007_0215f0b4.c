/* compiler: 1.2/base */
/* func_ov007_0215f254 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160cb8;
extern void func_ov007_0215f2bc(void);
extern void func_02003df8(s32 a);
extern void func_0200413c(void);
extern void func_0208f464(s32 a);
extern void func_ov007_0215fdec(void);
extern s32 func_ov007_021601b8(void);
extern void func_ov007_0215f5d4(void);
extern void func_02003fb4(void);
extern void func_0206be9c(void *a, s32 b, u32 c);
extern void func_0206cfe0(u32 a, void *b, s32 c);
extern void func_02005fe4(void);
extern void func_02005f84(void);
extern void func_0207d038(void);
extern void func_02003efc(void);
extern void func_02003d00(s32 a);
extern void func_02003ab0(void *a, void *b);
extern void func_ov007_021605e8(void);
extern void func_0208e124(void);
extern u64 func_02004280(void);
extern void func_ov007_0215f898(u64 a);
extern void func_020075b4(void);
extern void func_020068a4(void);
extern void func_ov007_0215f264(void);
extern void func_ov007_0215f1e0(void);

int func_ov007_0215f0b4(void) {
    u32 *piVar1;
    s32 iVar2;
    u16 *puVar3;
    u8 *puVar4;
    volatile u32 local_c0;
    u64 uVar5;
    u32 uVar6;

    func_ov007_0215f2bc();
    *(u32 *) ((u8 *) data_ov007_02160cb8 + 8) = 1;
    func_02003df8(0x1e);
    piVar1 = &data_ov007_02160cb8;
    do {
        func_0200413c();
        func_0208f464(*(s32 *) *piVar1);
        func_ov007_0215fdec();
        iVar2 = func_ov007_021601b8();
        if (iVar2 != 0) {
            *(u32 *) ((u8 *) *piVar1 + 8) = 0;
        } else {
            *(u32 *) ((u8 *) *piVar1 + 8) = 1;
        }
        func_ov007_0215f5d4();
        func_02003fb4();
        iVar2 = *piVar1;
        if (iVar2 != 0) {
            puVar3 = *(u16 **) (iVar2 + 4);
        } else {
            puVar3 = (u16 *) 0;
        }
        uVar6 = (u32) *puVar3 << 3;
        if (iVar2 != 0) {
            iVar2 = *(s32 *) (iVar2 + 4);
        } else {
            iVar2 = 0;
        }
        func_0206be9c(*(void **) (iVar2 + 4), 0, uVar6);
        puVar3    = *(u16 **) (*piVar1 + 4);
        puVar3[1] = 0;
        puVar4    = (u8 *) ((u32) *puVar3 << 3);
        local_c0  = 0xc0;
        func_0206cfe0(local_c0, *(void **) (puVar3 + 2), (s32) puVar4);
        func_02005fe4();
        func_02005f84();
        func_0207d038();
        func_02003efc();
    } while (*(s32 *) (*piVar1 + 8) != 0);
    func_02003d00(0x3c);
    func_02003ab0((void *) func_ov007_0215f264, (void *) func_ov007_0215f1e0);
    func_ov007_021605e8();
    func_0208e124();
    uVar5 = func_02004280();
    func_ov007_0215f898(uVar5);
    func_020075b4();
    func_020068a4();
    data_ov007_02160cb8 = 0;
    return 0;
}
