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
extern TouchState data_0214d644;
extern u32 data_ov012_0215a7e0;
extern u8 data_0214d61c[];
extern void func_ov012_0215a328(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_020ca618(s32 a);
extern void func_0206cbf8(u32 a, void *b, u32 c);
extern void func_02107650(void);
extern s32 func_02003a00(void);
extern void func_02080df4(void *a);
extern void func_02003fa4(void);
extern void func_02107288(void);
extern void func_0207cb18(void);
extern void func_021071a0(void);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(void *a, void *b);
extern u64 func_020075a4(void);
extern void func_02107178(u64 a);
extern u64 func_020c92d8(void);
extern void func_020c7740(u64 a);
extern void func_020cbd60(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_ov012_0215a248(void);
extern void func_ov012_0215a228(void);

s32 func_ov012_0215a0c0(void) {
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
    func_ov012_0215a328();
    func_02003de8(0x1e);
    pa = auStack_38;
    do {
        func_0200412c();
        func_020ca618(*(s32 *) data_ov012_0215a7e0);
        puVar8    = ((Obj *) data_ov012_0215a7e0)->unk_1c;
        puVar8[1] = 0;
        local_30  = 192;
        func_0206cbf8(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = ((Obj *) data_ov012_0215a7e0)->unk_20;
        puVar8[1] = 0;
        local_2c  = 192;
        func_0206cbf8(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_02107650();
        if ((data_0214d644.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        ((Obj *) data_ov012_0215a7e0)->unk_0c = uVar7;
        puVar9                                = (Unk1 *) ((u8 *) data_ov012_0215a7e0);
        if (puVar9->unk_0c != 0) {
            s32 tb1                               = data_0214d644.y;
            puVar9->unk_10                        = data_0214d644.x;
            ((Obj *) data_ov012_0215a7e0)->unk_14 = tb1;
        }
        func_02080df4(pa);
        iVar6 = func_02003a00();
        if (iVar6 != 0 && (u16) (*(u16 *) data_0214d61c & 8) != 0) {
            bVar2 = 0;
        }
        func_02003fa4();
        func_02107288();
        func_0207cb18();
        func_021071a0();
        func_02003eec();
    } while (bVar2);
    func_02003cf0(0x3c);
    func_02003aa0((void *) func_ov012_0215a248, (void *) func_ov012_0215a228);
    uVar11 = func_020075a4();
    func_02107178(uVar11);
    uVar11 = func_020c92d8();
    func_020c7740(uVar11);
    func_020cbd60();
    func_02004270();
    func_02006894();
    data_ov012_0215a7e0 = 0;
    return 0;
}
