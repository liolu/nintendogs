/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216a5c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x27];
    u8 unk_b0;
    u8 unk_b1[0x4b];
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void *func_0202f9b4(u8 *p);
void func_0204dd00(u8 *p, void *a, s32 b, s32 c, s32 d);
void func_0203e5ac(u8 *p, s32 a, s32 b);
void func_02026504(u8 *p);
void func_02027f30(void *p, s32 a, s32 b);
s32 func_020276f8(void *p);
void func_02027aac(void *p, s32 a, s32 b);
void func_020446b0(s32 a);
void func_0204462c(s32 a);
void func_02035fcc(u8 *p, s32 a);
void func_020511a8(u8 *p);
void func_0203e5e8(u8 *p, s32 a);

void func_ov004_02168684(u8 *param_1) {
    void *iVar1;
    s32 iVar2;
    s32 k;
    s32 t;
    u32 uVar3;
    u32 sel;

    iVar1 = func_0202f9b4(param_1);
    if (((Obj *) param_1)->unk_fc < 0x78) {
        func_0204dd00(param_1, iVar1, 0, 0, 0);
        return;
    }
    if (((Obj *) param_1)->unk_fc < 0x87) {
        func_0203e5ac(param_1, 0, 0x8e);
        func_02026504(param_1);
        return;
    }
    if (((Obj *) param_1)->unk_488 <= 0) {
        k = 0x2710;
        {
            u8 sw;
            u32 bv = ((Obj *) param_1)->unk_b0;
            sw     = SwapByte(bv & ~2u, (u8 *) (param_1 + 0xb0));
            (void) sw;
        }
        func_02027f30(param_1, 0, k);
        func_02027f30(param_1, 6, 0);
        func_02027f30(param_1, 2, 0);
        func_02027f30(param_1, 5, 0);
        func_02027f30(param_1, 1, 0x2710);
        iVar2 = func_020276f8(iVar1);
        func_02027aac(param_1, iVar2, 0);
        func_02027f30(iVar1, 0, 0x2710);
        func_02027f30(iVar1, 6, 0);
        func_02027f30(iVar1, 2, 0);
        func_02027f30(iVar1, 5, 0);
        func_02027f30(iVar1, 1, 0x2710);
        func_02027aac(iVar1, (s8) ((Obj *) param_1)->unk_88, 0);
        func_020446b0(16);
        func_0204462c(2);
        t = ((Unk1 *) iVar1)->unk_88;
        func_02035fcc(param_1, (s16) t);
        func_020511a8(param_1);
        return;
    }
    if (((Obj *) param_1)->unk_488 >= 2) {
        uVar3          = *data_0214daa4 * 0x10dcd + 1;
        *data_0214daa4 = uVar3;
        uVar3          = (u16) (((u32) (u16) uVar3 * 3u) >> 16);
        switch (uVar3) {
            case 0:
                func_0203e5e8(param_1, 0x4cc);
                return;
            case 1:
                func_0203e5e8(param_1, 0x4cd);
                return;
            case 2:
                func_0203e5e8(param_1, 0x4ce);
                return;
            default:
                return;
        }
    }
    iVar2          = *data_0214daa4 * 0x10dcd + 1;
    *data_0214daa4 = iVar2;
    sel            = (u16) (((u32) iVar2 << 16) >> 31);
    if (sel == 0) {
        goto A1;
    }
    if (sel == 1) {
        goto B1;
    }
    return;
A1:
    func_0203e5e8(param_1, 0x4cd);
    return;
B1:
    func_0203e5e8(param_1, 0x4ce);
}
