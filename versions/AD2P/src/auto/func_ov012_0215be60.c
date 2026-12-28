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
extern TouchState data_0214ef24;
extern u32 data_ov012_0215c580;
extern u8 data_0214eefc[];
extern void func_ov012_0215c0c8(void);
extern void func_02003df8(s32 a);
extern void func_0200413c(void);
extern void func_0208f464(s32 a);
extern void func_0206cfe0(u32 a, void *b, u32 c);
extern void func_020fcfd8(void);
extern s32 func_02003a10(void);
extern void func_020812f8(void *a);
extern void func_02003fb4(void);
extern void func_020fcc10(void);
extern void func_0207d038(void);
extern void func_020fcb28(void);
extern void func_02003efc(void);
extern void func_02003d00(s32 a);
extern void func_02003ab0(void *a, void *b);
extern u64 func_020075b4(void);
extern void func_020fcb00(u64 a);
extern u64 func_0208e124(void);
extern void func_0208c31c(u64 a);
extern void func_02090be8(void);
extern void func_02004280(void);
extern void func_020068a4(void);
extern void func_ov012_0215bfe8(void);
extern void func_ov012_0215bfc8(void);

s32 func_ov012_0215be60(void) {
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
    func_ov012_0215c0c8();
    func_02003df8(0x1e);
    pa = auStack_38;
    do {
        func_0200413c();
        func_0208f464(*(s32 *) data_ov012_0215c580);
        puVar8    = ((Obj *) data_ov012_0215c580)->unk_1c;
        puVar8[1] = 0;
        local_30  = 192;
        func_0206cfe0(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = ((Obj *) data_ov012_0215c580)->unk_20;
        puVar8[1] = 0;
        local_2c  = 192;
        func_0206cfe0(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_020fcfd8();
        if ((data_0214ef24.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        ((Obj *) data_ov012_0215c580)->unk_0c = uVar7;
        puVar9                                = (Unk1 *) ((u8 *) data_ov012_0215c580);
        if (puVar9->unk_0c != 0) {
            s32 tb1                               = data_0214ef24.y;
            puVar9->unk_10                        = data_0214ef24.x;
            ((Obj *) data_ov012_0215c580)->unk_14 = tb1;
        }
        func_020812f8(pa);
        iVar6 = func_02003a10();
        if (iVar6 != 0 && (u16) (*(u16 *) data_0214eefc & 8) != 0) {
            bVar2 = 0;
        }
        func_02003fb4();
        func_020fcc10();
        func_0207d038();
        func_020fcb28();
        func_02003efc();
    } while (bVar2);
    func_02003d00(0x3c);
    func_02003ab0((void *) func_ov012_0215bfe8, (void *) func_ov012_0215bfc8);
    uVar11 = func_020075b4();
    func_020fcb00(uVar11);
    uVar11 = func_0208e124();
    func_0208c31c(uVar11);
    func_02090be8();
    func_02004280();
    func_020068a4();
    data_ov012_0215c580 = 0;
    return 0;
}
