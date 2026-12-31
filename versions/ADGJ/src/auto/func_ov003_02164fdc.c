/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216a5c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x37];
    u8 unk_c0;
    u8 pad_c1[0x49];
    u16 unk_0a;
    u8 pad_10c[0x3a0];
    s32 unk_4ac;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void *func_02039230(u8 *p);
void func_020572c8(u8 *p, void *a, s32 b, s32 c, s32 d);
void func_02047bf8(u8 *p, s32 a, s32 b);
void func_0202fe34(u8 *p);
void func_02031880(void *p, s32 a, s32 b);
s32 func_02031048(void *p);
void func_020313fc(void *p, s32 a, s32 b);
void func_0204dce8(s32 a);
void func_0204dc60(s32 a);
void func_0203f78c(u8 *p, s32 a);
void func_0205a774(u8 *p);
void func_02047c30(u8 *p, s32 a);

void func_ov003_02164fdc(u8 *param_1) {
    void *iVar1;
    s32 iVar2;
    s32 k;
    s32 t;
    u32 uVar3;
    u32 sel;

    iVar1 = func_02039230(param_1);
    if (((Obj *) param_1)->unk_0a < 0x78) {
        func_020572c8(param_1, iVar1, 0, 0, 0);
        return;
    }
    if (((Obj *) param_1)->unk_0a < 0x87) {
        func_02047bf8(param_1, 0, 0x8e);
        func_0202fe34(param_1);
        return;
    }
    if (((Obj *) param_1)->unk_4ac <= 0) {
        k = 0x2710;
        {
            u8 sw;
            u32 bv = ((Obj *) param_1)->unk_c0;
            sw     = SwapByte(bv & ~2u, (u8 *) (param_1 + 0xc0));
            (void) sw;
        }
        func_02031880(param_1, 0, k);
        func_02031880(param_1, 6, 0);
        func_02031880(param_1, 2, 0);
        func_02031880(param_1, 5, 0);
        func_02031880(param_1, 1, 0x2710);
        iVar2 = func_02031048(iVar1);
        func_020313fc(param_1, iVar2, 0);
        func_02031880(iVar1, 0, 0x2710);
        func_02031880(iVar1, 6, 0);
        func_02031880(iVar1, 2, 0);
        func_02031880(iVar1, 5, 0);
        func_02031880(iVar1, 1, 0x2710);
        func_020313fc(iVar1, (s8) ((Obj *) param_1)->unk_88, 0);
        func_0204dce8(16);
        func_0204dc60(2);
        t = ((Unk1 *) iVar1)->unk_88;
        func_0203f78c(param_1, (s16) t);
        func_0205a774(param_1);
        return;
    }
    if (((Obj *) param_1)->unk_4ac >= 2) {
        uVar3          = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = uVar3;
        uVar3          = (u16) (((u32) (u16) uVar3 * 3u) >> 16);
        switch (uVar3) {
            case 0:
                func_02047c30(param_1, 0x4cb);
                return;
            case 1:
                func_02047c30(param_1, 0x4cc);
                return;
            case 2:
                func_02047c30(param_1, 0x4cd);
                return;
            default:
                return;
        }
    }
    iVar2          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = iVar2;
    sel            = (u16) (((u32) iVar2 << 16) >> 31);
    if (sel == 0) {
        goto A1;
    }
    if (sel == 1) {
        goto B1;
    }
    return;
A1:
    func_02047c30(param_1, 0x4cc);
    return;
B1:
    func_02047c30(param_1, 0x4cd);
}
