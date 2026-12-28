/* compiler: 1.2/base */
/* func_ov007_0215f254 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_0215bff0;
extern void func_ov007_0215b184(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_0208cdc4(s32 a);
extern void func_ov007_0215ab98(void);
extern s32 func_ov007_0215b478(void);
extern void func_02003fa4(void);
extern void func_0206b108(void *a, s32 b, u32 c);
extern void func_0206c24c(u32 a, void *b, s32 c);
extern void func_0207c2b4(void);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(void *a, void *b);
extern void func_ov007_0215bc40(void);
extern void func_0208ba84(void);
extern u64 func_02004270(void);
extern void func_ov007_0215fa38(u64 a);
extern void func_020075a4(void);
extern void func_02006894(void);
extern void func_ov007_0215b12c(void);
extern void func_ov007_0215b0a8(void);

int func_ov007_0215b0e4(void) {
    u32 *piVar1;
    s32 iVar2;
    u16 *puVar3;
    u8 *puVar4;
    volatile u32 local_c0;
    u64 uVar5;
    u32 uVar6;

    func_ov007_0215b184();
    *(u32 *) ((u8 *) data_ov007_0215bff0 + 8) = 1;
    func_02003de8(0x1e);
    piVar1 = &data_ov007_0215bff0;
    do {
        func_0200412c();
        func_0208cdc4(*(s32 *) *piVar1);
        func_ov007_0215ab98();
        iVar2 = func_ov007_0215b478();
        if (iVar2 != 0) {
            *(u32 *) ((u8 *) *piVar1 + 8) = 0;
        } else {
            *(u32 *) ((u8 *) *piVar1 + 8) = 1;
        }
        func_ov007_0215b478();
        func_02003fa4();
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
        func_0206b108(*(void **) (iVar2 + 4), 0, uVar6);
        puVar3    = *(u16 **) (*piVar1 + 4);
        puVar3[1] = 0;
        puVar4    = (u8 *) ((u32) *puVar3 << 3);
        local_c0  = 0xc0;
        func_0206c24c(local_c0, *(void **) (puVar3 + 2), (s32) puVar4);
        func_0207c2b4();
        func_02003eec();
        func_0207c2b4();
        func_02003eec();
    } while (*(s32 *) (*piVar1 + 8) != 0);
    func_02003cf0(0x3c);
    func_02003aa0((void *) func_ov007_0215b12c, (void *) func_ov007_0215b0a8);
    func_ov007_0215bc40();
    func_0208ba84();
    uVar5 = func_02004270();
    func_ov007_0215fa38(uVar5);
    func_020075a4();
    func_02006894();
    data_ov007_0215bff0 = 0;
    return 0;
}
