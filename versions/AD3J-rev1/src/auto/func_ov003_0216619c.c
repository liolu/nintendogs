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

void *func_0202f8b8(u8 *p);
void func_0204d950(u8 *p, void *a, s32 b, s32 c, s32 d);
void func_0203e280(u8 *p, s32 a, s32 b);
void func_020264bc(u8 *p);
void func_02027f08(void *p, s32 a, s32 b);
s32 func_020276d0(void *p);
void func_02027a84(void *p, s32 a, s32 b);
void func_02044370(s32 a);
void func_020442e8(s32 a);
void func_02035e14(u8 *p, s32 a);
void func_02050dfc(u8 *p);
void func_0203e2b8(u8 *p, s32 a);

void func_ov003_0216619c(u8 *param_1) {
    void *iVar1;
    s32 iVar2;
    s32 k;
    s32 t;
    u32 uVar3;
    u32 sel;

    iVar1 = func_0202f8b8(param_1);
    if (((Obj *) param_1)->unk_0a < 0x78) {
        func_0204d950(param_1, iVar1, 0, 0, 0);
        return;
    }
    if (((Obj *) param_1)->unk_0a < 0x87) {
        func_0203e280(param_1, 0, 0x8e);
        func_020264bc(param_1);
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
        func_02027f08(param_1, 0, k);
        func_02027f08(param_1, 6, 0);
        func_02027f08(param_1, 2, 0);
        func_02027f08(param_1, 5, 0);
        func_02027f08(param_1, 1, 0x2710);
        iVar2 = func_020276d0(iVar1);
        func_02027a84(param_1, iVar2, 0);
        func_02027f08(iVar1, 0, 0x2710);
        func_02027f08(iVar1, 6, 0);
        func_02027f08(iVar1, 2, 0);
        func_02027f08(iVar1, 5, 0);
        func_02027f08(iVar1, 1, 0x2710);
        func_02027a84(iVar1, (s8) ((Obj *) param_1)->unk_88, 0);
        func_02044370(16);
        func_020442e8(2);
        t = ((Unk1 *) iVar1)->unk_88;
        func_02035e14(param_1, (s16) t);
        func_02050dfc(param_1);
        return;
    }
    if (((Obj *) param_1)->unk_4ac >= 2) {
        uVar3          = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar3;
        uVar3          = (u16) (((u32) (u16) uVar3 * 3u) >> 16);
        switch (uVar3) {
            case 0:
                func_0203e2b8(param_1, 0x4cb);
                return;
            case 1:
                func_0203e2b8(param_1, 0x4cc);
                return;
            case 2:
                func_0203e2b8(param_1, 0x4cd);
                return;
            default:
                return;
        }
    }
    iVar2          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = iVar2;
    sel            = (u16) (((u32) iVar2 << 16) >> 31);
    if (sel == 0) {
        goto A1;
    }
    if (sel == 1) {
        goto B1;
    }
    return;
A1:
    func_0203e2b8(param_1, 0x4cc);
    return;
B1:
    func_0203e2b8(param_1, 0x4cd);
}
