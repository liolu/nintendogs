/* compiler: 1.2/base */
/* func_ov027_0215c280_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Obj;

extern u32 func_02085f8c(void);
extern u8 *func_02085f84(u32 a);
extern void func_020899f8(u8 *p, u16 *q);
extern void func_020899f4(u8 *p, u32 n);
extern void func_02089834(u32 idx, u32 fn);
extern void func_0208cf34(u8 *p, u32 a);
extern void func_02088f4c(u16 *q);
extern u16 *func_02088770(u8 *p, u16 *q);
extern void func_02088740(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern void func_020886e8(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 *func_020869ec(u8 *p, u32 n);
extern u8 *func_0208a528(u8 *p, u32 a, u32 b, u32 c);
extern void func_02067fe0(u32 a, u32 b, u32 c);
extern void func_0208741c(u16 *q);
extern u8 *func_ov027_0215f3a4(u8 *p);
extern void func_020670cc(u32 a, u32 b, u32 c);
extern void func_0207b9cc(u32 a, u32 b);
extern u64 func_02066c08(u32 a, u32 b, u32 c);
extern void func_02088a34(void);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov027_0215f474(void);

void func_ov027_0215f180(void) {
    u8 *piVar2;
    u16 *puVar3;
    Obj *puVar4;
    u8 *puVar5;
    u8 *puVar6;
    s32 iVar7;
    s32 iVar10;
    u32 uVar9;
    u32 uVar8;
    s32 iVar1;
    volatile u16 a16;
    u16 a18[2];
    u16 a22[18];
    Unk1 *pp;
    uVar9  = func_02085f8c();
    piVar2 = func_02085f84(uVar9);
    a18[0] = 255;
    a18[1] = 0;
    func_020899f8(piVar2, a18);
    func_020899f4(piVar2, 4);
    func_02089834(0, (u32) func_020899d4);
    func_02089834(1, (u32) func_0208990c);
    func_02089834(2, (u32) func_02089868);
    func_02089834(3, (u32) func_ov027_0215f474);
    func_0208cf34(piVar2, 3);
    func_02088f4c(a22);
    a22[1]  = 5;
    a22[3]  = 1;
    a22[5]  = 1;
    a22[4]  = 0;
    a22[7]  = 8;
    a22[11] = 7;
    a22[12] = 16;
    a22[8]  = 64;
    puVar3  = func_02088770(piVar2, a22);
    func_02088740((u8 *) (puVar3 + 22), 2, 0, 0, 1, 5, 1, 0);
    func_020886e8((u8 *) (puVar3 + 22), 1, 0, 0, 0, 24, 1);
    puVar4                 = (Obj *) func_020869ec(piVar2, 0x608);
    *(u32 *) (u8 *) puVar4 = 0;
    puVar5                 = func_0208a528(piVar2, 0x20, 0x18, 0);
    puVar4->unk_04         = puVar5;
    pp                     = (Unk1 *) (puVar4->unk_04);
    a16                    = 0;
    func_02067fe0(a16, *(u32 *) (u8 *) pp, pp->unk_10);
    iVar1 = 0;
    uVar9 = 0;
    uVar8 = 0;
    do {
        iVar10 = (s32) uVar8;
        do {
            iVar7                                    = (s32) ((u32) iVar10 + uVar9);
            *(s16 *) ((u8 *) puVar4 + iVar7 * 2 + 8) = (s16) iVar7;
            iVar10                                   = iVar10 + 1;
        } while (iVar10 < 32);
        iVar1 = iVar1 + 1;
        uVar9 = uVar9 + 32;
    } while (iVar1 < 24);
    *(u8 **) data_ov027_0215f4e0 = (u8 *) puVar4;
    func_0208741c(puVar3);
    puVar6                 = func_ov027_0215f3a4(piVar2);
    puVar4                 = (Obj *) (*(u8 **) data_ov027_0215f4e0);
    *(u8 **) (u8 *) puVar4 = puVar6;
    func_020670cc((u32) data_ov027_0215f4a8, 0, 32);
    func_0207b9cc((u32) (*(u8 **) data_ov027_0215f4e0 + 8), 0x600);
    func_02066c08((u32) (*(u8 **) data_ov027_0215f4e0 + 8), 0, 0x600);
    func_02088a34();
}
