/* compiler: 1.2/base */
/* func_ov000_0215c288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 unk_34[0x8];
    u32 unk_3c;
} Obj;

extern u32 data_ov000_0215c4a0[];
extern u32 *data_ov000_0215c4a4;
typedef struct {
    u16 a[4];
    u32 f;
} T8;

extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov000_0215c488(void);
extern void func_020e9554(void);

extern s32 func_02002ed0(void);
extern s32 *func_02002ec8(s32 a);
extern void func_02006934(s32 *a, u16 *b);
extern void func_02006930(s32 *a, u32 b);
extern void func_02006770(u32 a, u32 b);
extern u8 *func_ov000_0215c3b8(s32 *a);
extern void func_02004358(u32 a);
extern void func_02099698(void);
extern void func_0208e2ec(s32 *a);
extern void func_0208e13c(u16 *a);
extern void func_020e9544(u32 a);
extern u8 *func_0208e0a4(s32 *a, u16 *b);
extern s32 func_0208f5ec(u32 a);
extern void func_020685f8(s32 *a, s32 *b, s32 *c);
extern void func_02006aa0(u32 *a, s32 *b);
extern void func_020f2070(s32 *a, u32 b, u32 *c);
extern void func_020f2020(void);
extern void func_020f2000(void);
extern void func_02090e94(s32 *a, u32 b);
extern void *func_02003928(s32 *a, u32 b);
extern u16 *func_02006d34(s32 *a, u32 b);
extern void func_020fe334(u32 a, s32 *b);
extern void func_020fcb94(u32 a);
extern void func_020fcb7c(u32 a);
extern void func_02108070(u32 a);
extern void func_02107fd4(void);
extern void func_02107fa0(void);
extern u64 func_0209b1ac(u32 a);
extern void func_02005970(u32 a, u32 b);

void func_ov000_0215c1a8(u32 param_1) {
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
    func_02006770(3, (u32) func_ov000_0215c488);
    puVar3 = (u16 *) func_ov000_0215c3b8(piVar2);
    func_02004358((u32) puVar3);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_02099698();
    func_0208e2ec(piVar2);
    func_0208e13c(st.a);
    func_020e9544(2);
    st.a[0]                 = 3;
    st.f                    = (u32) func_020e9554;
    puVar4                  = func_0208e0a4(piVar2, st.a);
    data_ov000_0215c4a0[0]  = (u32) puVar4;
    iVar1                   = func_0208f5ec((u32) puVar4);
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
    puVar5                 = data_ov000_0215c4a0;
    uVar7                  = data_ov000_0215c4a0[0];
    data_ov000_0215c4a0[0] = uVar7;
    func_020f2070(piVar2, uVar7, puVar5);
    func_020f2020();
    func_020f2000();
    func_02090e94(piVar2, 3);
    func_02090e94(piVar2, 8);
    puVar5              = (u32 *) func_02003928(piVar2, 8);
    puVar6              = func_02006d34(piVar2, 0x80);
    puVar5[0]           = (u32) puVar6;
    puVar6              = func_02006d34(piVar2, 0x80);
    puVar5[1]           = (u32) puVar6;
    data_ov000_0215c4a4 = puVar5;
    func_020fe334(9, piVar2);
    func_020fcb94(data_ov000_0215c4a4[0]);
    func_020fcb7c(data_ov000_0215c4a4[1]);
    switch (param_1) {
        case 0:
        case 3:
            func_02108070(param_1);
            break;
        case 1:
            func_02107fd4();
            break;
        case 2:
            func_02107fa0();
            break;
    }
    uVar10 = func_0209b1ac(3);
    func_02005970((u32) uVar10, (u32) (uVar10 >> 32));
}
