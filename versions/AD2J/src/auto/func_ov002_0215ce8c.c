/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216123c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02036f68(u8 *p, s32 a);
extern s32 func_02031a70(u8 *p);
extern void func_02012d04(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 a);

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

void func_ov002_0215ce8c(u8 *param_1) {
    Vec3 v;
    s32 uVar1;

    ((Obj *) param_1)->unk_150 = 0x6b;
    ((Obj *) param_1)->unk_152 = 0x46;
    SwapByte(4, param_1 + 0xb0);
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_02036f68(param_1, ((Unk1 *) data_02137930)->unk_28);
    v                           = *(Vec3 *) (param_1 + 0x2f4);
    uVar1                       = func_02031a70(param_1);
    v.b                         = v.b + ((s32) (((s64) uVar1 * (0x1ccd) + 0x800) >> 12));
    *(Vec3 *) (param_1 + 0x3a8) = v;
    func_02012d04(param_1, 0x4f, 0, (s32 *) &v, 1);
    func_02012d04(param_1, 0x49, 0, (s32 *) &v, 1);
    func_02012d04(param_1, 0x4a, 0, (s32 *) &v, 1);
    func_02012d04(param_1, 0x4b, 0, (s32 *) &v, 1);
    func_02012d04(param_1, 0x4c, 0, (s32 *) &v, 1);
    func_02012d04(param_1, 0x4d, 0, (s32 *) &v, 1);
    func_02012d04(param_1, 0x4e, 0, (s32 *) &v, 1);
    func_0202cec4(param_1);
    func_0200ecb4(0x45);
}
