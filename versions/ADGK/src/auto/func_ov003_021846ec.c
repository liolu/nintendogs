/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218664c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb9];
    u8 unk_b9;
    u8 unk_ba[0x62];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02023200(u8 *p);
extern s32 func_020ac0fc(s32 a, u8 *b, s32 c);
extern s32 func_02028eac(u8 *p);
extern void func_ov003_0218eb0c(u8 *p, s32 a);
extern void func_0202aa84(u8 *p);
extern s32 func_0203074c(u8 *p);
extern void func_020399d8(u8 *p, u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021846ec(u8 *p) {
    s32 v1, v2, f, r;

    v1 = func_02023200(p);
    v2 = func_02023200(p);
    f  = ((s32) (((s64) v2 * (v1) + 0x800) >> 12));
    if (func_020ac0fc(data_02151e80, p + 888, ((s32) (((s64) f * (4100) + 0x800) >> 12))) != 0) {
        goto flag1;
    }
    v1 = func_02023200(p);
    v2 = func_02023200(p);
    f  = ((s32) (((s64) v2 * (v1) + 0x800) >> 12));
    if (func_020ac0fc(data_02151e80, p + 900, ((s32) (((s64) f * (5330) + 0x800) >> 12))) != 0) {
        goto flag1;
    }
    v1 = func_02023200(p);
    v2 = func_02023200(p);
    f  = ((s32) (((s64) v2 * (v1) + 0x800) >> 12));
    if (func_020ac0fc(data_02151e80, p + 840, ((s32) (((s64) f * (5330) + 0x800) >> 12))) == 0) {
        goto flag0;
    }
flag1:
    ((Obj *) p)->unk_11c = 0;
    ((Obj *) p)->unk_11e = 1;
    goto after;
flag0:
    ((Obj *) p)->unk_11c = 1;
    ((Obj *) p)->unk_11e = 0;
after:
    if (((Obj *) p)->unk_11c == 0) {
        ((Obj *) p)->unk_b9 = 1;
    } else {
        ((Obj *) p)->unk_b9 = 0;
    }
    r = func_02028eac(p);
    func_ov003_0218eb0c(p, r);
    func_0202aa84(p);
    if (func_0203074c(p) == 0) {
        return;
    }
    func_020399d8(p, 236);
}
