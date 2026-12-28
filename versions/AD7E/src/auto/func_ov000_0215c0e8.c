/* compiler: 1.2/base */
/* func_ov000_0215c288_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 unk_34[0x8];
    u32 unk_3c;
} Obj;

extern u32 data_ov000_0215c3e0[];
extern u32 *data_ov000_0215c3e4;
typedef struct {
    u16 a[4];
    u32 f;
} T8;

extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov000_0215c3c8(void);
extern void func_020febdc(void);

extern s32 func_02002ed0(void);
extern s32 *func_02002ec8(s32 a);
extern void func_02006934(s32 *a, u16 *b);
extern void func_02006930(s32 *a, u32 b);
extern void func_02006770(u32 a, u32 b);
extern u8 *func_ov000_0215c2f8(s32 *a);
extern void func_02004358(u32 a);
extern void func_020c0240(void);
extern void func_020b4e80(s32 *a);
extern void func_020b4cd0(u16 *a);
extern void func_020febcc(u32 a);
extern u8 *func_020b4c38(s32 *a, u16 *b);
extern s32 func_020b6180(u32 a);
extern void func_020685f8(s32 *a, s32 *b, s32 *c);
extern void func_02006aa0(u32 *a, s32 *b);
extern void func_021076f8(s32 *a, u32 b, u32 *c);
extern void func_021076a8(void);
extern void func_02107688(void);
extern void func_020b7a28(s32 *a, u32 b);
extern void *func_02003928(s32 *a, u32 b);
extern u16 *func_02006d34(s32 *a, u32 b);
extern void func_020dab18(u32 a, s32 *b);
extern void func_020d9378(u32 a);
extern void func_020d9360(u32 a);
extern void func_020e4808(u32 a);
extern void func_020e476c(void);
extern void func_020e4738(void);
extern u64 func_02111e5c(u32 a);
extern void func_02005970(u32 a, u32 b);

void func_ov000_0215c0e8(u32 param_1) {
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

    iVar1       = func_02002ed0();
    piVar2      = func_02002ec8(iVar1);
    uVar9       = 0xff;
    local_20[0] = (u16) uVar9;
    local_20[1] = 0;
    func_02006934(piVar2, local_20);
    func_02006930(piVar2, 4);
    func_02006770(0, (u32) func_02006910);
    func_02006770(1, (u32) func_02006848);
    func_02006770(2, (u32) func_020067a4);
    func_02006770(3, (u32) func_ov000_0215c3c8);
    puVar3 = (u16 *) func_ov000_0215c2f8(piVar2);
    func_02004358((u32) puVar3);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_020c0240();
    func_020b4e80(piVar2);
    func_020b4cd0(st.a);
    func_020febcc(2);
    st.a[0]                 = 3;
    st.f                    = (u32) func_020febdc;
    puVar4                  = func_020b4c38(piVar2, st.a);
    data_ov000_0215c3e0[0]  = (u32) puVar4;
    iVar1                   = func_020b6180((u32) puVar4);
    pa                      = (u32 *) ((u8 *) iVar1 + 60);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) ((u8 *) iVar1 + 48);
    pb[1]                   = 0;
    pb[2]                   = 0x7000;
    func_020685f8((s32 *) pa, (s32 *) pb, (s32 *) (iVar1 + 0x48));
    func_02006aa0((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5                 = data_ov000_0215c3e0;
    uVar7                  = data_ov000_0215c3e0[0];
    data_ov000_0215c3e0[0] = uVar7;
    func_021076f8(piVar2, uVar7, puVar5);
    func_021076a8();
    func_02107688();
    func_020b7a28(piVar2, 3);
    func_020b7a28(piVar2, 8);
    puVar5              = (u32 *) func_02003928(piVar2, 8);
    puVar6              = func_02006d34(piVar2, 0x80);
    puVar5[0]           = (u32) puVar6;
    puVar6              = func_02006d34(piVar2, 0x80);
    puVar5[1]           = (u32) puVar6;
    data_ov000_0215c3e4 = puVar5;
    func_020dab18(9, piVar2);
    func_020d9378(data_ov000_0215c3e4[0]);
    func_020d9360(data_ov000_0215c3e4[1]);
    switch (param_1) {
        case 0:
        case 3:
            func_020e4808(param_1);
            break;
        case 1:
            func_020e476c();
            break;
        case 2:
            func_020e4738();
            break;
    }
    uVar10 = func_02111e5c(3);
    func_02005970((u32) uVar10, (u32) (uVar10 >> 32));
}
