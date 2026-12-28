/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02182ae4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern u32 func_02028120(int p);
extern s32 func_020dc448(u32 a, void *b, u32 c);
extern u32 func_0202dabc(int p);
extern void func_ov003_02189ca8(int p, u32 a);

extern s32 func_0203535c(int p);
extern void func_0201bc54(int p, int a);
extern void func_0202f2dc(int p);
extern void func_0203e5e8(int p, int a);

static inline void SwapByte(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02180b84(int param_1) {
    s32 v1;
    s32 v2;
    s32 iVar2;
    func_0201bc54(param_1, 1);

    v1    = func_02028120(param_1);
    v2    = func_02028120(param_1);
    iVar2 = func_020dc448(data_0214da80, (void *) (param_1 + 888),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x1004u) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_02028120(param_1);
    v2    = func_02028120(param_1);
    iVar2 = func_020dc448(data_0214da80, (void *) (param_1 + 900),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_02028120(param_1);
    v2    = func_02028120(param_1);
    iVar2 = func_020dc448(data_0214da80, (void *) (param_1 + 840),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (iVar2 == 0) {
        goto ok;
    }
fail:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto after;
ok:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
after:
    if (((Obj *) param_1)->unk_11c == 0) {
        SwapByte((u8 *) param_1 + 185, 1);
    } else {
        SwapByte((u8 *) param_1 + 185, 0);
    }
    iVar2 = func_0202dabc(param_1);
    func_ov003_02189ca8(param_1, iVar2);
    func_0202f2dc(param_1);
    iVar2 = func_0203535c(param_1);
    if (iVar2 != 0) {
        func_0203e5e8(param_1, 244);
    }
}
