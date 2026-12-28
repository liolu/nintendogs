/* compiler: 1.2/base */
/* func_ov007_0215f254 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160d18;
extern void func_ov007_0215f2bc(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_020b6194(s32 a);
extern void func_ov007_0215fdec(void);
extern s32 func_ov007_021601b8(void);
extern void func_ov007_0215f5d4(void);
extern void func_02004024(void);
extern void func_0206be70(void *a, s32 b, u32 c);
extern void func_0206cfb4(u32 a, void *b, s32 c);
extern void func_02006054(void);
extern void func_02005ff4(void);
extern void func_0207d080(void);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern void func_02003b20(void *a, void *b);
extern void func_ov007_0216061c(void);
extern void func_020b4e54(void);
extern u64 func_020042f0(void);
extern void func_ov007_0215f898(u64 a);
extern void func_02007624(void);
extern void func_02006914(void);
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
    *(u32 *) ((u8 *) data_ov007_02160d18 + 8) = 1;
    func_02003e68(0x1e);
    piVar1 = &data_ov007_02160d18;
    do {
        func_020041ac();
        func_020b6194(*(s32 *) *piVar1);
        func_ov007_0215fdec();
        iVar2 = func_ov007_021601b8();
        if (iVar2 != 0) {
            *(u32 *) ((u8 *) *piVar1 + 8) = 0;
        } else {
            *(u32 *) ((u8 *) *piVar1 + 8) = 1;
        }
        func_ov007_0215f5d4();
        func_02004024();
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
        func_0206be70(*(void **) (iVar2 + 4), 0, uVar6);
        puVar3    = *(u16 **) (*piVar1 + 4);
        puVar3[1] = 0;
        puVar4    = (u8 *) ((u32) *puVar3 << 3);
        local_c0  = 0xc0;
        func_0206cfb4(local_c0, *(void **) (puVar3 + 2), (s32) puVar4);
        func_02006054();
        func_02005ff4();
        func_0207d080();
        func_02003f6c();
    } while (*(s32 *) (*piVar1 + 8) != 0);
    func_02003d70(0x3c);
    func_02003b20((void *) func_ov007_0215f264, (void *) func_ov007_0215f1e0);
    func_ov007_0216061c();
    func_020b4e54();
    uVar5 = func_020042f0();
    func_ov007_0215f898(uVar5);
    func_02007624();
    func_02006914();
    data_ov007_02160d18 = 0;
    return 0;
}
