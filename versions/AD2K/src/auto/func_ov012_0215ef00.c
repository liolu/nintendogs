/* compiler: 1.2/base */
/* func_ov012_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x4];
    u32 unk_14;
    u8 unk_18[0x4];
    u16 *unk_1c;
    u16 *unk_20;
} Obj;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} TouchState;
extern TouchState data_0215ae70;
extern u32 data_ov012_0215f620;
extern u8 data_0215ae48[];
extern void func_ov012_0215f168(void);
extern void func_02086f2c(s32 a);
extern void func_02087270(void);
extern void func_0208feac(s32 a);
extern void func_02068014(u32 a, void *b, u32 c);
extern void func_020fdfec(void);
extern s32 func_02086b44(void);
extern void func_0207c5e0(void *a);
extern void func_020870e8(void);
extern void func_020fdc24(void);
extern void func_020780e0(void);
extern void func_020fdb3c(void);
extern void func_02087030(void);
extern void func_02086e34(s32 a);
extern void func_02086be4(void *a, void *b);
extern u64 func_0208a6e8(void);
extern void func_020fdb14(u64 a);
extern u64 func_0208eb6c(void);
extern void func_0208ce94(u64 a);
extern void func_02091c64(void);
extern void func_020873b4(void);
extern void func_020899d8(void);
extern void func_ov012_0215f088(void);
extern void func_ov012_0215f068(void);

s32 func_ov012_0215ef00(void) {
    u8 *pa;
    s32 bVar2;
    u16 *puVar8;
    u32 uVar7;
    Unk1 *puVar9;
    s32 iVar6;
    u8 auStack_38[8];
    volatile u32 local_30;
    volatile u32 local_2c;
    u64 uVar11;

    bVar2 = 1;
    func_ov012_0215f168();
    func_02086f2c(0x1e);
    pa = auStack_38;
    do {
        func_02087270();
        func_0208feac(*(s32 *) data_ov012_0215f620);
        puVar8    = ((Obj *) data_ov012_0215f620)->unk_1c;
        puVar8[1] = 0;
        local_30  = 192;
        func_02068014(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = ((Obj *) data_ov012_0215f620)->unk_20;
        puVar8[1] = 0;
        local_2c  = 192;
        func_02068014(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_020fdfec();
        if ((data_0215ae70.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        ((Obj *) data_ov012_0215f620)->unk_0c = uVar7;
        puVar9                                = (Unk1 *) ((u8 *) data_ov012_0215f620);
        if (puVar9->unk_0c != 0) {
            s32 tb1                               = data_0215ae70.y;
            puVar9->unk_10                        = data_0215ae70.x;
            ((Obj *) data_ov012_0215f620)->unk_14 = tb1;
        }
        func_0207c5e0(pa);
        iVar6 = func_02086b44();
        if (iVar6 != 0 && (u16) (*(u16 *) data_0215ae48 & 8) != 0) {
            bVar2 = 0;
        }
        func_020870e8();
        func_020fdc24();
        func_020780e0();
        func_020fdb3c();
        func_02087030();
    } while (bVar2);
    func_02086e34(0x3c);
    func_02086be4((void *) func_ov012_0215f088, (void *) func_ov012_0215f068);
    uVar11 = func_0208a6e8();
    func_020fdb14(uVar11);
    uVar11 = func_0208eb6c();
    func_0208ce94(uVar11);
    func_02091c64();
    func_020873b4();
    func_020899d8();
    data_ov012_0215f620 = 0;
    return 0;
}
