/* compiler: 1.2/base */
/* func_ov000_0215c288_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 unk_34[0x8];
    u32 unk_3c;
} Obj;

extern u32 data_ov000_0215f480[];
extern u32 *data_ov000_0215f484;
typedef struct {
    u16 a[4];
    u32 f;
} T8;

extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov000_0215f468(void);
extern void func_020ea310(void);

extern s32 func_02085f8c(void);
extern s32 *func_02085f84(s32 a);
extern void func_020899f8(s32 *a, u16 *b);
extern void func_020899f4(s32 *a, u32 b);
extern void func_02089834(u32 a, u32 b);
extern u8 *func_ov000_0215f398(s32 *a);
extern void func_0208741c(u32 a);
extern void func_0209a5a0(void);
extern void func_0208eb98(s32 *a);
extern void func_0208e9e8(u16 *a);
extern void func_020ea300(u32 a);
extern u8 *func_0208e950(s32 *a, u16 *b);
extern s32 func_0208fe98(u32 a);
extern void func_02063658(s32 *a, s32 *b, s32 *c);
extern void func_02089b64(u32 *a, s32 *b);
extern void func_020f2e2c(s32 *a, u32 b, u32 *c);
extern void func_020f2ddc(void);
extern void func_020f2dbc(void);
extern void func_02091da4(s32 *a, u32 b);
extern void *func_020869ec(s32 *a, u32 b);
extern u16 *func_02089df8(s32 *a, u32 b);
extern void func_020ff0a0(u32 a, s32 *b);
extern void func_020fd910(u32 a);
extern void func_020fd8f8(u32 a);
extern void func_02108ac4(u32 a);
extern void func_02108a28(void);
extern void func_021089f4(void);
extern u64 func_0209c0b4(u32 a);
extern void func_02088a34(u32 a, u32 b);

void func_ov000_0215f188(u32 param_1) {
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

    iVar1       = func_02085f8c();
    piVar2      = func_02085f84(iVar1);
    uVar9       = 0xff;
    local_20[0] = (u16) uVar9;
    local_20[1] = 0;
    func_020899f8(piVar2, local_20);
    func_020899f4(piVar2, 4);
    func_02089834(0, (u32) func_020899d4);
    func_02089834(1, (u32) func_0208990c);
    func_02089834(2, (u32) func_02089868);
    func_02089834(3, (u32) func_ov000_0215f468);
    puVar3 = (u16 *) func_ov000_0215f398(piVar2);
    func_0208741c((u32) puVar3);
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
    func_0209a5a0();
    func_0208eb98(piVar2);
    func_0208e9e8(st.a);
    func_020ea300(2);
    st.a[0]                 = 3;
    st.f                    = (u32) func_020ea310;
    puVar4                  = func_0208e950(piVar2, st.a);
    data_ov000_0215f480[0]  = (u32) puVar4;
    iVar1                   = func_0208fe98((u32) puVar4);
    pa                      = (u32 *) ((u8 *) iVar1 + 60);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) ((u8 *) iVar1 + 48);
    pb[1]                   = 0;
    pb[2]                   = 0x7000;
    func_02063658((s32 *) pa, (s32 *) pb, (s32 *) (iVar1 + 0x48));
    func_02089b64((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5                 = data_ov000_0215f480;
    uVar7                  = data_ov000_0215f480[0];
    data_ov000_0215f480[0] = uVar7;
    func_020f2e2c(piVar2, uVar7, puVar5);
    func_020f2ddc();
    func_020f2dbc();
    func_02091da4(piVar2, 3);
    func_02091da4(piVar2, 8);
    puVar5              = (u32 *) func_020869ec(piVar2, 8);
    puVar6              = func_02089df8(piVar2, 0x80);
    puVar5[0]           = (u32) puVar6;
    puVar6              = func_02089df8(piVar2, 0x80);
    puVar5[1]           = (u32) puVar6;
    data_ov000_0215f484 = puVar5;
    func_020ff0a0(9, piVar2);
    func_020fd910(data_ov000_0215f484[0]);
    func_020fd8f8(data_ov000_0215f484[1]);
    switch (param_1) {
        case 0:
        case 3:
            func_02108ac4(param_1);
            break;
        case 1:
            func_02108a28();
            break;
        case 2:
            func_021089f4();
            break;
    }
    uVar10 = func_0209c0b4(3);
    func_02088a34((u32) uVar10, (u32) (uVar10 >> 32));
}
