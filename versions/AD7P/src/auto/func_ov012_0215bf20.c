/* compiler: 1.2/base */
/* func_ov012_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern TouchState data_0214f828;
extern u32 data_ov012_0215c640;
extern u8 data_0214f800[];
extern void func_ov012_0215c188(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_0208f600(s32 a);
extern void func_0206cfb4(u32 a, void *b, u32 c);
extern void func_020fd278(void);
extern s32 func_02003a80(void);
extern void func_02081518(void *a);
extern void func_02004024(void);
extern void func_020fceb0(void);
extern void func_0207d080(void);
extern void func_020fcdc8(void);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern void func_02003b20(void *a, void *b);
extern u64 func_02007624(void);
extern void func_020fcda0(u64 a);
extern u64 func_0208e2c0(void);
extern void func_0208c4b8(u64 a);
extern void func_02090d84(void);
extern void func_020042f0(void);
extern void func_02006914(void);
extern void func_ov012_0215c0a8(void);
extern void func_ov012_0215c088(void);

s32 func_ov012_0215bf20(void) {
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
    func_ov012_0215c188();
    func_02003e68(0x1e);
    pa = auStack_38;
    do {
        func_020041ac();
        func_0208f600(*(s32 *) data_ov012_0215c640);
        puVar8    = ((Obj *) data_ov012_0215c640)->unk_1c;
        puVar8[1] = 0;
        local_30  = 192;
        func_0206cfb4(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = ((Obj *) data_ov012_0215c640)->unk_20;
        puVar8[1] = 0;
        local_2c  = 192;
        func_0206cfb4(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_020fd278();
        if ((data_0214f828.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        ((Obj *) data_ov012_0215c640)->unk_0c = uVar7;
        puVar9                                = (Unk1 *) ((u8 *) data_ov012_0215c640);
        if (puVar9->unk_0c != 0) {
            s32 tb1                               = data_0214f828.y;
            puVar9->unk_10                        = data_0214f828.x;
            ((Obj *) data_ov012_0215c640)->unk_14 = tb1;
        }
        func_02081518(pa);
        iVar6 = func_02003a80();
        if (iVar6 != 0 && (u16) (*(u16 *) data_0214f800 & 8) != 0) {
            bVar2 = 0;
        }
        func_02004024();
        func_020fceb0();
        func_0207d080();
        func_020fcdc8();
        func_02003f6c();
    } while (bVar2);
    func_02003d70(0x3c);
    func_02003b20((void *) func_ov012_0215c0a8, (void *) func_ov012_0215c088);
    uVar11 = func_02007624();
    func_020fcda0(uVar11);
    uVar11 = func_0208e2c0();
    func_0208c4b8(uVar11);
    func_02090d84();
    func_020042f0();
    func_02006914();
    data_ov012_0215c640 = 0;
    return 0;
}
