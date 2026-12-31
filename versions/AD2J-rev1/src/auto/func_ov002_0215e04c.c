/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021623fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x28];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, s32 a);
extern s32 func_020280f8(u8 *p);
extern void func_0200938c(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3;

void func_ov002_0215e04c(u8 *param_1) {
    Vec3 v;
    s32 uVar1;

    ((Obj *) param_1)->unk_150 = 0x6b;
    ((Obj *) param_1)->unk_152 = 0x46;
    SwapByte(4, param_1 + 0xb0);
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_28);
    v                           = *(Vec3 *) (param_1 + 0x2f4);
    uVar1                       = func_020280f8(param_1);
    v.b                         = v.b + ((s32) (((s64) uVar1 * (0x1ccd) + 0x800) >> 12));
    *(Vec3 *) (param_1 + 0x3a8) = v;
    func_0200938c(param_1, 0x4f, 0, (s32 *) &v, 1);
    func_0200938c(param_1, 0x49, 0, (s32 *) &v, 1);
    func_0200938c(param_1, 0x4a, 0, (s32 *) &v, 1);
    func_0200938c(param_1, 0x4b, 0, (s32 *) &v, 1);
    func_0200938c(param_1, 0x4c, 0, (s32 *) &v, 1);
    func_0200938c(param_1, 0x4d, 0, (s32 *) &v, 1);
    func_0200938c(param_1, 0x4e, 0, (s32 *) &v, 1);
    func_0202354c(param_1);
    func_020f07bc(0x45);
}
