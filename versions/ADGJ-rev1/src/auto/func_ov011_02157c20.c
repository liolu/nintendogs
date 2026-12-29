/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
extern TouchState data_0214b024;
extern u32 data_ov011_02158380;
extern u8 data_0214affc[];
extern void func_ov011_02157e7c(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020c5014(s32 a);
extern void func_0206dff0(u32 a, void *b, u32 c);
extern void func_020a442c(void);
extern s32 func_0200399c(void);
extern void func_020813d8(void *a);
extern void func_02003f40(void);
extern void func_020a4074(void);
extern void func_0207d160(void);
extern void func_020a3f8c(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(void *a, void *b);
extern u64 func_02007540(void);
extern void func_020a3f64(u64 a);
extern u64 func_020c3cd4(void);
extern void func_020c21d8(u64 a);
extern void func_020c66ac(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_ov011_02157d9c(void);
extern void func_ov011_02157d7c(void);

s32 func_ov011_02157c20(void) {
    u8 *pa;
    s32 bVar2;
    u16 *puVar8;
    u32 uVar7;
    Unk1 *puVar9;
    s32 iVar6;
    volatile u32 local_30;
    volatile u32 local_2c;
    u8 auStack_38[8];
    u64 uVar11;

    bVar2 = 1;
    func_ov011_02157e7c();
    func_02003d84(0x1e);
    pa = auStack_38;
    do {
        func_020040c8();
        func_020c5014(*(s32 *) data_ov011_02158380);
        puVar8    = ((Obj *) data_ov011_02158380)->unk_1c;
        puVar8[1] = 0;
        local_30  = 192;
        func_0206dff0(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = ((Obj *) data_ov011_02158380)->unk_20;
        puVar8[1] = 0;
        local_2c  = 192;
        func_0206dff0(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_020a442c();
        if ((data_0214b024.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        ((Obj *) data_ov011_02158380)->unk_0c = uVar7;
        puVar9                                = (Unk1 *) ((u8 *) data_ov011_02158380);
        if (puVar9->unk_0c != 0) {
            s32 tb1                               = data_0214b024.y;
            puVar9->unk_10                        = data_0214b024.x;
            ((Obj *) data_ov011_02158380)->unk_14 = tb1;
        }
        iVar6 = func_0200399c();
        if (iVar6 != 0 && (u16) (*(u16 *) data_0214affc & 8) != 0) {
            bVar2 = 0;
        }
        func_02003f40();
        func_020a4074();
        func_0207d160();
        func_020a3f8c();
        func_02003e88();
    } while (bVar2);
    func_02003c8c(0x3c);
    func_02003a3c((void *) func_ov011_02157d9c, (void *) func_ov011_02157d7c);
    uVar11 = func_02007540();
    func_020a3f64(uVar11);
    uVar11 = func_020c3cd4();
    func_020c21d8(uVar11);
    func_020c66ac();
    func_0200420c();
    func_02006830();
    data_ov011_02158380 = 0;
    return 0;
}
