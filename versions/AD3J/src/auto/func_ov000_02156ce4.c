/* compiler: 1.2/base */
/* func_ov000_0215c288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 unk_34[0x8];
    u32 unk_3c;
} Obj;

extern u32 data_ov000_02156fe0[];
extern u32 *data_ov000_02156fe4;
typedef struct {
    u16 a[4];
    u32 f;
} T8;

extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov000_02156fc4(void);
extern void func_02110dd4(void);

extern s32 func_02002dec(void);
extern s32 *func_02002de4(s32 a);
extern void func_02006850(s32 *a, u16 *b);
extern void func_0200684c(s32 *a, u32 b);
extern void func_0200668c(u32 a, u32 b);
extern u8 *func_ov000_02156ef4(s32 *a);
extern void func_02004274(u32 a);
extern void func_02108a80(void);
extern void func_020fde58(s32 *a);
extern void func_020fdca8(u16 *a);
extern void func_02110dc4(u32 a);
extern u8 *func_020fdc10(s32 *a, u16 *b);
extern s32 func_020ff158(u32 a);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern void func_020069bc(u32 *a, s32 *b);
extern void func_021197c0(s32 *a, u32 b, u32 *c);
extern void func_02119770(void);
extern void func_02119750(void);
extern void func_021006f0(s32 *a, u32 b);
extern void *func_02003844(s32 *a, u32 b);
extern u16 *func_02006c50(s32 *a, u32 b);
extern void func_020dfeac(u32 a, s32 *b);
extern void func_020de720(u32 a);
extern void func_020de734(u32 a);
extern void func_020de720(u32 a);
extern void func_020e8db0(u32 a);
extern void func_020e8d2c(void);
extern void func_020e8cfc(void);
extern u64 func_02008288(u32 a);
extern void func_0200588c(u32 a, u32 b);

void func_ov000_02156ce4(u32 param_1) {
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
    func_0200668c(3, (u32) func_ov000_02156fc4);
    puVar3 = (u16 *) func_ov000_02156ef4(piVar2);
    func_02004274((u32) puVar3);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_02108a80();
    func_020fde58(piVar2);
    func_020fdca8(st.a);
    func_02110dc4(2);
    st.a[0]                 = 3;
    st.f                    = (u32) func_02110dd4;
    puVar4                  = func_020fdc10(piVar2, st.a);
    data_ov000_02156fe0[0]  = (u32) puVar4;
    iVar1                   = func_020ff158((u32) puVar4);
    pa                      = (u32 *) ((u8 *) iVar1 + 60);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) ((u8 *) iVar1 + 48);
    pb[1]                   = 0;
    pb[2]                   = 0x7000;
    func_0209924c((s32 *) pa, (s32 *) pb, (s32 *) (iVar1 + 0x48));
    func_020069bc((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5                 = data_ov000_02156fe0;
    uVar7                  = data_ov000_02156fe0[0];
    data_ov000_02156fe0[0] = uVar7;
    func_021197c0(piVar2, uVar7, puVar5);
    func_02119770();
    func_02119750();
    func_021006f0(piVar2, 3);
    func_021006f0(piVar2, 8);
    puVar5              = (u32 *) func_02003844(piVar2, 8);
    puVar6              = func_02006c50(piVar2, 0x80);
    puVar5[0]           = (u32) puVar6;
    puVar6              = func_02006c50(piVar2, 0x80);
    puVar5[1]           = (u32) puVar6;
    data_ov000_02156fe4 = puVar5;
    func_020dfeac(9, piVar2);
    func_020de734(data_ov000_02156fe4[0]);
    func_020de720(data_ov000_02156fe4[1]);
    switch (param_1) {
        case 0:
        case 3:
            func_020e8db0(param_1);
            break;
        case 1:
            func_020e8d2c();
            break;
        case 2:
            func_020e8cfc();
            break;
    }
    uVar10 = func_02008288(3);
    func_0200588c((u32) uVar10, (u32) (uVar10 >> 32));
}
