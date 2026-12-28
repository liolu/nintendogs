/* compiler: 1.2/base */
/* func_ov000_0215c288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 unk_34[0x8];
    u32 unk_3c;
} Obj;

extern u32 data_ov000_021581a0[];
extern u32 *data_ov000_021581a4;
typedef struct {
    u16 a[4];
    u32 f;
} T8;

extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov000_02158184(void);
extern void func_020d6f7c(void);

extern s32 func_02002dec(void);
extern s32 *func_02002de4(s32 a);
extern void func_02006850(s32 *a, u16 *b);
extern void func_0200684c(s32 *a, u32 b);
extern void func_0200668c(u32 a, u32 b);
extern u8 *func_ov000_021580b4(s32 *a);
extern void func_02004274(u32 a);
extern void func_020cec68(void);
extern void func_020c3d00(s32 *a);
extern void func_020c3b50(u16 *a);
extern void func_020d6f6c(u32 a);
extern u8 *func_020c3ab8(s32 *a, u16 *b);
extern s32 func_020c5000(u32 a);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern void func_020069bc(u32 *a, s32 *b);
extern void func_020df9a0(s32 *a, u32 b, u32 *c);
extern void func_020df950(void);
extern void func_020df930(void);
extern void func_020c67ac(s32 *a, u32 b);
extern void *func_02003844(s32 *a, u32 b);
extern u16 *func_02006c50(s32 *a, u32 b);
extern void func_020a54d4(u32 a, s32 *b);
extern void func_020a3d68(u32 a);
extern void func_020a3d54(u32 a);
extern void func_020ae700(u32 a);
extern void func_020ae67c(void);
extern void func_020ae64c(void);
extern u64 func_020e9d18(u32 a);
extern void func_0200588c(u32 a, u32 b);

void func_ov000_02157ea4(u32 param_1) {
    s32 iVar1;
    s32 *piVar2;
    u16 *puVar3;
    u8 *puVar4;
    u32 *puVar5;
    u16 *puVar6;
    u32 uVar7;
    u32 *pa;
    u32 *pb;
    u64 uVar10;
    u32 uVar9;
    u16 local_20[2];
    T8 st;

    iVar1       = func_02002dec();
    piVar2      = func_02002de4(iVar1);
    uVar9       = 0xff;
    local_20[0] = (u16) uVar9;
    local_20[1] = 0;
    func_02006850(piVar2, local_20);
    func_0200684c(piVar2, 4);
    func_0200668c(0, (u32) func_0200682c);
    func_0200668c(1, (u32) func_02006764);
    func_0200668c(2, (u32) func_020066c0);
    func_0200668c(3, (u32) func_ov000_02158184);
    puVar3 = (u16 *) func_ov000_021580b4(piVar2);
    func_02004274((u32) puVar3);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_020cec68();
    func_020c3d00(piVar2);
    func_020c3b50(st.a);
    func_020d6f6c(2);
    st.a[0]                 = 3;
    st.f                    = (u32) func_020d6f7c;
    puVar4                  = func_020c3ab8(piVar2, st.a);
    data_ov000_021581a0[0]  = (u32) puVar4;
    iVar1                   = func_020c5000((u32) puVar4);
    pa                      = (u32 *) ((u8 *) iVar1 + 60);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) ((u8 *) iVar1 + 48);
    pb[1]                   = 0;
    pb[2]                   = 0x7000;
    func_02069634((s32 *) pa, (s32 *) pb, (s32 *) (iVar1 + 0x48));
    func_020069bc((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5                 = data_ov000_021581a0;
    uVar7                  = data_ov000_021581a0[0];
    data_ov000_021581a0[0] = uVar7;
    func_020df9a0(piVar2, uVar7, puVar5);
    func_020df950();
    func_020df930();
    func_020c67ac(piVar2, 3);
    func_020c67ac(piVar2, 8);
    puVar5              = (u32 *) func_02003844(piVar2, 8);
    puVar6              = func_02006c50(piVar2, 0x80);
    puVar5[0]           = (u32) puVar6;
    puVar6              = func_02006c50(piVar2, 0x80);
    puVar5[1]           = (u32) puVar6;
    data_ov000_021581a4 = puVar5;
    func_020a54d4(9, piVar2);
    func_020a3d68(data_ov000_021581a4[0]);
    func_020a3d54(data_ov000_021581a4[1]);
    switch (param_1) {
        case 0:
        case 3:
            func_020ae700(param_1);
            break;
        case 1:
            func_020ae67c();
            break;
        case 2:
            func_020ae64c();
            break;
    }
    uVar10 = func_020e9d18(3);
    func_0200588c((u32) uVar10, (u32) (uVar10 >> 32));
}
