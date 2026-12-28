/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021623fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, s32 a);
extern s32 func_020281a0(u8 *p);
extern void func_02009478(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023600(u8 *p);
extern void func_020a1dd4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    s32 a, b, c;
} Vec3;

void func_ov003_0216231c(u8 *param_1) {
    Vec3 v;
    s32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x6b;
    ((Obj *) param_1)->unk_154 = 0x46;
    SwapByte(4, param_1 + 0x97);
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) data_0213c010)->unk_28);
    v                           = *(Vec3 *) (param_1 + 0x2dc);
    uVar1                       = func_020281a0(param_1);
    v.b                         = v.b + ((s32) (((s64) uVar1 * (0x1ccd) + 0x800) >> 12));
    *(Vec3 *) (param_1 + 0x490) = v;
    func_02009478(param_1, 0x4f, 0, (s32 *) &v, 1);
    func_02009478(param_1, 0x49, 0, (s32 *) &v, 1);
    func_02009478(param_1, 0x4a, 0, (s32 *) &v, 1);
    func_02009478(param_1, 0x4b, 0, (s32 *) &v, 1);
    func_02009478(param_1, 0x4c, 0, (s32 *) &v, 1);
    func_02009478(param_1, 0x4d, 0, (s32 *) &v, 1);
    func_02009478(param_1, 0x4e, 0, (s32 *) &v, 1);
    func_02023600(param_1);
    func_020a1dd4(0x45);
}
