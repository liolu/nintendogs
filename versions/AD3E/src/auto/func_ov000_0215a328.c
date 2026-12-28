/* compiler: 1.2/base */
/* func_ov000_0215c288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 unk_34[0x8];
    u32 unk_3c;
} Obj;

extern u32 data_ov000_0215a620[];
extern u32 *data_ov000_0215a624;
typedef struct {
    u16 a[4];
    u32 f;
} T8;

extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov000_0215a608(void);
extern void func_02112180(void);

extern s32 func_02002e50(void);
extern s32 *func_02002e48(s32 a);
extern void func_020068b4(s32 *a, u16 *b);
extern void func_020068b0(s32 *a, u32 b);
extern void func_020066f0(u32 a, u32 b);
extern u8 *func_ov000_0215a538(s32 *a);
extern void func_020042d8(u32 a);
extern void func_020d44f4(void);
extern void func_020c9304(s32 *a);
extern void func_020c9154(u16 *a);
extern void func_02112170(u32 a);
extern u8 *func_020c90bc(s32 *a, u16 *b);
extern s32 func_020ca604(u32 a);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);
extern void func_02006a20(u32 *a, s32 *b);
extern void func_0211ac68(s32 *a, u32 b, u32 *c);
extern void func_0211ac18(void);
extern void func_0211abf8(void);
extern void func_020cbea0(s32 *a, u32 b);
extern void *func_020038a8(s32 *a, u32 b);
extern u16 *func_02006cb4(s32 *a, u32 b);
extern void func_020eed44(u32 a, s32 *b);
extern void func_020ed584(u32 a);
extern void func_020ed56c(u32 a);
extern void func_020f858c(u32 a);
extern void func_020f84f0(void);
extern void func_020f84bc(void);
extern u64 func_020893f8(u32 a);
extern void func_020058f0(u32 a, u32 b);

void func_ov000_0215a328(u32 param_1) {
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

    iVar1       = func_02002e50();
    piVar2      = func_02002e48(iVar1);
    uVar9       = 0xff;
    local_20[0] = (u16) uVar9;
    local_20[1] = 0;
    func_020068b4(piVar2, local_20);
    func_020068b0(piVar2, 4);
    func_020066f0(0, (u32) func_02006890);
    func_020066f0(1, (u32) func_020067c8);
    func_020066f0(2, (u32) func_02006724);
    func_020066f0(3, (u32) func_ov000_0215a608);
    puVar3 = (u16 *) func_ov000_0215a538(piVar2);
    func_020042d8((u32) puVar3);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_020d44f4();
    func_020c9304(piVar2);
    func_020c9154(st.a);
    func_02112170(2);
    st.a[0]                 = 3;
    st.f                    = (u32) func_02112180;
    puVar4                  = func_020c90bc(piVar2, st.a);
    data_ov000_0215a620[0]  = (u32) puVar4;
    iVar1                   = func_020ca604((u32) puVar4);
    pa                      = (u32 *) ((u8 *) iVar1 + 60);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) ((u8 *) iVar1 + 48);
    pb[1]                   = 0;
    pb[2]                   = 0x7000;
    func_0206823c((s32 *) pa, (s32 *) pb, (s32 *) (iVar1 + 0x48));
    func_02006a20((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5                 = data_ov000_0215a620;
    uVar7                  = data_ov000_0215a620[0];
    data_ov000_0215a620[0] = uVar7;
    func_0211ac68(piVar2, uVar7, puVar5);
    func_0211ac18();
    func_0211abf8();
    func_020cbea0(piVar2, 3);
    func_020cbea0(piVar2, 8);
    puVar5              = (u32 *) func_020038a8(piVar2, 8);
    puVar6              = func_02006cb4(piVar2, 0x80);
    puVar5[0]           = (u32) puVar6;
    puVar6              = func_02006cb4(piVar2, 0x80);
    puVar5[1]           = (u32) puVar6;
    data_ov000_0215a624 = puVar5;
    func_020eed44(9, piVar2);
    func_020ed584(data_ov000_0215a624[0]);
    func_020ed56c(data_ov000_0215a624[1]);
    switch (param_1) {
        case 0:
        case 3:
            func_020f858c(param_1);
            break;
        case 1:
            func_020f84f0();
            break;
        case 2:
            func_020f84bc();
            break;
    }
    uVar10 = func_020893f8(3);
    func_020058f0((u32) uVar10, (u32) (uVar10 >> 32));
}
