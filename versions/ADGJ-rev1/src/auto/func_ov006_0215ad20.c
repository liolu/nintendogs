/* compiler: 1.2/base */
/* func_ov007_0215f254 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_0215bc30;
extern void func_ov006_0215adc0(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020c5014(s32 a);
extern void func_ov006_0215a7d4(void);
extern s32 func_ov006_0215b0b4(void);
extern void func_02003f40(void);
extern void func_0206ceac(void *a, s32 b, u32 c);
extern void func_0206dff0(u32 a, void *b, s32 c);
extern void func_0207d160(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(void *a, void *b);
extern void func_ov006_021594e8(void);
extern void func_020c3cd4(void);
extern u64 func_0200420c(void);
extern void func_ov007_0215fa38_jp(u64 a);
extern void func_02007540(void);
extern void func_02006830(void);
extern void func_ov006_0215ad68(void);
extern void func_ov006_0215ace4(void);

int func_ov006_0215ad20(void) {
    u32 *piVar1;
    s32 iVar2;
    u16 *puVar3;
    u8 *puVar4;
    volatile u32 local_c0;
    u64 uVar5;
    u32 uVar6;

    func_ov006_0215adc0();
    *(u32 *) ((u8 *) data_ov006_0215bc30 + 8) = 1;
    func_02003d84(0x1e);
    piVar1 = &data_ov006_0215bc30;
    do {
        func_020040c8();
        func_020c5014(*(s32 *) *piVar1);
        func_ov006_0215a7d4();
        iVar2 = func_ov006_0215b0b4();
        if (iVar2 != 0) {
            *(u32 *) ((u8 *) *piVar1 + 8) = 0;
        } else {
            *(u32 *) ((u8 *) *piVar1 + 8) = 1;
        }
        func_ov006_0215b0b4();
        func_02003f40();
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
        func_0206ceac(*(void **) (iVar2 + 4), 0, uVar6);
        puVar3    = *(u16 **) (*piVar1 + 4);
        puVar3[1] = 0;
        puVar4    = (u8 *) ((u32) *puVar3 << 3);
        local_c0  = 0xc0;
        func_0206dff0(local_c0, *(void **) (puVar3 + 2), (s32) puVar4);
        func_0207d160();
        func_02003e88();
        func_0207d160();
        func_02003e88();
    } while (*(s32 *) (*piVar1 + 8) != 0);
    func_02003c8c(0x3c);
    func_02003a3c((void *) func_ov006_0215ad68, (void *) func_ov006_0215ace4);
    func_ov006_021594e8();
    func_020c3cd4();
    uVar5 = func_0200420c();
    func_ov007_0215fa38_jp(uVar5);
    func_02007540();
    func_02006830();
    data_ov006_0215bc30 = 0;
    return 0;
}
