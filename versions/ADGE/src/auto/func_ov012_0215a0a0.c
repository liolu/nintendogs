/* compiler: 1.2/base */
/* func_ov012_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} TouchState;
extern TouchState data_0214d624;
extern u32 data_ov012_0215a7c0;
extern u8 data_0214d5fc[];
extern void func_ov012_0215a308(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_020ca618(s32 a);
extern void func_0206cbf8(u32 a, void *b, u32 c);
extern void func_020d6a50(void);
extern s32 func_02003a00(void);
extern void func_02080df4(void *a);
extern void func_02003fa4(void);
extern void func_020d6688(void);
extern void func_0207cb18(void);
extern void func_020d65a0(void);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(void *a, void *b);
extern u64 func_020075a4(void);
extern void func_020d6578(u64 a);
extern u64 func_020c92d8(void);
extern void func_020c7740(u64 a);
extern void func_020cbd60(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_ov012_0215a228(void);
extern void func_ov012_0215a208(void);

s32 func_ov012_0215a0a0(void) {
    u8 *pa;
    s32 bVar2;
    u16 zero;
    u32 c192;
    s32 one;
    u32 *piVar4;
    u8 *pbVar3;
    u16 *puVar5;
    u16 *puVar8;
    u32 uVar7;
    u8 *puVar9;
    s32 iVar6;
    u8 auStack_38[8];
    volatile u32 local_30;
    volatile u32 local_2c;
    u64 uVar11;

    bVar2 = 1;
    func_ov012_0215a308();
    func_02003de8(0x1e);
    pa = auStack_38;
    do {
        func_0200412c();
        func_020ca618(*(s32 *) data_ov012_0215a7c0);
        puVar8    = *(u16 **) ((u8 *) data_ov012_0215a7c0 + 0x1c);
        puVar8[1] = 0;
        local_30  = 192;
        func_0206cbf8(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = *(u16 **) ((u8 *) data_ov012_0215a7c0 + 0x20);
        puVar8[1] = 0;
        local_2c  = 192;
        func_0206cbf8(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_020d6a50();
        if ((data_0214d624.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        *(u32 *) ((u8 *) data_ov012_0215a7c0 + 0xc) = uVar7;
        puVar9                                      = (u8 *) data_ov012_0215a7c0;
        if (*(s32 *) (puVar9 + 0xc) != 0) {
            s32 tb1                                      = data_0214d624.y;
            *(u32 *) (puVar9 + 0x10)                     = data_0214d624.x;
            *(u32 *) ((u8 *) data_ov012_0215a7c0 + 0x14) = tb1;
        }
        func_02080df4(pa);
        iVar6 = func_02003a00();
        if (iVar6 != 0 && (u16) (*(u16 *) data_0214d5fc & 8) != 0) {
            bVar2 = 0;
        }
        func_02003fa4();
        func_020d6688();
        func_0207cb18();
        func_020d65a0();
        func_02003eec();
    } while (bVar2);
    func_02003cf0(0x3c);
    func_02003aa0((void *) func_ov012_0215a228, (void *) func_ov012_0215a208);
    uVar11 = func_020075a4();
    func_020d6578(uVar11);
    uVar11 = func_020c92d8();
    func_020c7740(uVar11);
    func_020cbd60();
    func_02004270();
    func_02006894();
    data_ov012_0215a7c0 = 0;
    return 0;
}
