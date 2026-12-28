/* compiler: 1.2/base */
/* func_ov007_0215f254 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02163db8;
extern void func_ov007_0216235c(void);
extern void func_02086f2c(s32 a);
extern void func_02087270(void);
extern void func_0208feac(s32 a);
extern void func_ov007_02162e8c(void);
extern s32 func_ov007_02163258(void);
extern void func_ov007_02162674(void);
extern void func_020870e8(void);
extern void func_02066ed0(void *a, s32 b, u32 c);
extern void func_02068014(u32 a, void *b, s32 c);
extern void func_02089118(void);
extern void func_020890b8(void);
extern void func_020780e0(void);
extern void func_02087030(void);
extern void func_02086e34(s32 a);
extern void func_02086be4(void *a, void *b);
extern void func_ov007_021636bc(void);
extern void func_0208eb6c(void);
extern u64 func_020873b4(void);
extern void func_ov007_02162938(u64 a);
extern void func_0208a6e8(void);
extern void func_020899d8(void);
extern void func_ov007_02162304(void);
extern void func_ov007_02162280(void);

int func_ov007_02162154(void) {
    u32 *piVar1;
    s32 iVar2;
    u16 *puVar3;
    u8 *puVar4;
    volatile u32 local_c0;
    u64 uVar5;
    u32 uVar6;

    func_ov007_0216235c();
    *(u32 *) ((u8 *) data_ov007_02163db8 + 8) = 1;
    func_02086f2c(0x1e);
    piVar1 = &data_ov007_02163db8;
    do {
        func_02087270();
        func_0208feac(*(s32 *) *piVar1);
        func_ov007_02162e8c();
        iVar2 = func_ov007_02163258();
        if (iVar2 != 0) {
            *(u32 *) ((u8 *) *piVar1 + 8) = 0;
        } else {
            *(u32 *) ((u8 *) *piVar1 + 8) = 1;
        }
        func_ov007_02162674();
        func_020870e8();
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
        func_02066ed0(*(void **) (iVar2 + 4), 0, uVar6);
        puVar3    = *(u16 **) (*piVar1 + 4);
        puVar3[1] = 0;
        puVar4    = (u8 *) ((u32) *puVar3 << 3);
        local_c0  = 0xc0;
        func_02068014(local_c0, *(void **) (puVar3 + 2), (s32) puVar4);
        func_02089118();
        func_020890b8();
        func_020780e0();
        func_02087030();
    } while (*(s32 *) (*piVar1 + 8) != 0);
    func_02086e34(0x3c);
    func_02086be4((void *) func_ov007_02162304, (void *) func_ov007_02162280);
    func_ov007_021636bc();
    func_0208eb6c();
    uVar5 = func_020873b4();
    func_ov007_02162938(uVar5);
    func_0208a6e8();
    func_020899d8();
    data_ov007_02163db8 = 0;
    return 0;
}
