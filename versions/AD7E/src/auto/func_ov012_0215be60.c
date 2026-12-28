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
extern TouchState data_0214f728;
extern u32 data_ov012_0215c580;
extern u8 data_0214f700[];
extern void func_ov012_0215c0c8(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_020b6194(s32 a);
extern void func_0206cfb4(u32 a, void *b, u32 c);
extern void func_020d9a5c(void);
extern s32 func_02003a80(void);
extern void func_02081518(void *a);
extern void func_02004024(void);
extern void func_020d9694(void);
extern void func_0207d080(void);
extern void func_020d95ac(void);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern void func_02003b20(void *a, void *b);
extern u64 func_02007624(void);
extern void func_020d9584(u64 a);
extern u64 func_020b4e54(void);
extern void func_020b3040(u64 a);
extern void func_020b7918(void);
extern void func_020042f0(void);
extern void func_02006914(void);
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
    func_02003e68(0x1e);
    pa = auStack_38;
    do {
        func_020041ac();
        func_020b6194(*(s32 *) data_ov012_0215c580);
        puVar8    = ((Obj *) data_ov012_0215c580)->unk_1c;
        puVar8[1] = 0;
        local_30  = 192;
        func_0206cfb4(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = ((Obj *) data_ov012_0215c580)->unk_20;
        puVar8[1] = 0;
        local_2c  = 192;
        func_0206cfb4(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_020d9a5c();
        if ((data_0214f728.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        ((Obj *) data_ov012_0215c580)->unk_0c = uVar7;
        puVar9                                = (Unk1 *) ((u8 *) data_ov012_0215c580);
        if (puVar9->unk_0c != 0) {
            s32 tb1                               = data_0214f728.y;
            puVar9->unk_10                        = data_0214f728.x;
            ((Obj *) data_ov012_0215c580)->unk_14 = tb1;
        }
        func_02081518(pa);
        iVar6 = func_02003a80();
        if (iVar6 != 0 && (u16) (*(u16 *) data_0214f700 & 8) != 0) {
            bVar2 = 0;
        }
        func_02004024();
        func_020d9694();
        func_0207d080();
        func_020d95ac();
        func_02003f6c();
    } while (bVar2);
    func_02003d70(0x3c);
    func_02003b20((void *) func_ov012_0215bfe8, (void *) func_ov012_0215bfc8);
    uVar11 = func_02007624();
    func_020d9584(uVar11);
    uVar11 = func_020b4e54();
    func_020b3040(uVar11);
    func_020b7918();
    func_020042f0();
    func_02006914();
    data_ov012_0215c580 = 0;
    return 0;
}
