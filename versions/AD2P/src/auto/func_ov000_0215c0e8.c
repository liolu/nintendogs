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

extern void func_020068a0(void);
extern void func_020067d8(void);
extern void func_02006734(void);
extern void func_ov000_0215c3c8(void);
extern void func_020e92c4(void);

extern s32 func_02002e60(void);
extern s32 *func_02002e58(s32 a);
extern void func_020068c4(s32 *a, u16 *b);
extern void func_020068c0(s32 *a, u32 b);
extern void func_02006700(u32 a, u32 b);
extern u8 *func_ov000_0215c2f8(s32 *a);
extern void func_020042e8(u32 a);
extern void func_02099404(void);
extern void func_0208e150(s32 *a);
extern void func_0208dfa0(u16 *a);
extern void func_020e92b4(u32 a);
extern u8 *func_0208df08(s32 *a, u16 *b);
extern s32 func_0208f450(u32 a);
extern void func_02068624(s32 *a, s32 *b, s32 *c);
extern void func_02006a30(u32 *a, s32 *b);
extern void func_020f1de0(s32 *a, u32 b, u32 *c);
extern void func_020f1d90(void);
extern void func_020f1d70(void);
extern void func_02090cf8(s32 *a, u32 b);
extern void *func_020038b8(s32 *a, u32 b);
extern u16 *func_02006cc4(s32 *a, u32 b);
extern void func_020fe0b4(u32 a, s32 *b);
extern void func_020fc8f4(u32 a);
extern void func_020fc8dc(u32 a);
extern void func_02107de4(u32 a);
extern void func_02107d48(void);
extern void func_02107d14(void);
extern u64 func_0209af18(u32 a);
extern void func_02005900(u32 a, u32 b);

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

    iVar1       = func_02002e60();
    piVar2      = func_02002e58(iVar1);
    uVar9       = 0xff;
    local_20[0] = (u16) uVar9;
    local_20[1] = 0;
    func_020068c4(piVar2, local_20);
    func_020068c0(piVar2, 4);
    func_02006700(0, (u32) func_020068a0);
    func_02006700(1, (u32) func_020067d8);
    func_02006700(2, (u32) func_02006734);
    func_02006700(3, (u32) func_ov000_0215c3c8);
    puVar3 = (u16 *) func_ov000_0215c2f8(piVar2);
    func_020042e8((u32) puVar3);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_02099404();
    func_0208e150(piVar2);
    func_0208dfa0(st.a);
    func_020e92b4(2);
    st.a[0]                 = 3;
    st.f                    = (u32) func_020e92c4;
    puVar4                  = func_0208df08(piVar2, st.a);
    data_ov000_0215c3e0[0]  = (u32) puVar4;
    iVar1                   = func_0208f450((u32) puVar4);
    pa                      = (u32 *) ((u8 *) iVar1 + 60);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) ((u8 *) iVar1 + 48);
    pb[1]                   = 0;
    pb[2]                   = 0x7000;
    func_02068624((s32 *) pa, (s32 *) pb, (s32 *) (iVar1 + 0x48));
    func_02006a30((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5                 = data_ov000_0215c3e0;
    uVar7                  = data_ov000_0215c3e0[0];
    data_ov000_0215c3e0[0] = uVar7;
    func_020f1de0(piVar2, uVar7, puVar5);
    func_020f1d90();
    func_020f1d70();
    func_02090cf8(piVar2, 3);
    func_02090cf8(piVar2, 8);
    puVar5              = (u32 *) func_020038b8(piVar2, 8);
    puVar6              = func_02006cc4(piVar2, 0x80);
    puVar5[0]           = (u32) puVar6;
    puVar6              = func_02006cc4(piVar2, 0x80);
    puVar5[1]           = (u32) puVar6;
    data_ov000_0215c3e4 = puVar5;
    func_020fe0b4(9, piVar2);
    func_020fc8f4(data_ov000_0215c3e4[0]);
    func_020fc8dc(data_ov000_0215c3e4[1]);
    switch (param_1) {
        case 0:
        case 3:
            func_02107de4(param_1);
            break;
        case 1:
            func_02107d48();
            break;
        case 2:
            func_02107d14();
            break;
    }
    uVar10 = func_0209af18(3);
    func_02005900((u32) uVar10, (u32) (uVar10 >> 32));
}
