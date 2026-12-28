/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d590 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x130];
    u16 unk_152;
    u8 unk_154[0x50];
    s32 unk_1a4;
    s32 unk_1a8;
    s32 unk_1ac;
} Obj;

extern void func_02026b1c(void *obj);
extern void func_02025c20(void *obj);
extern void *func_0200c508(s32 a, s32 b);
extern void func_020ec7b8(s32 a);

typedef struct {
    u32 a, b, c;
} Vec3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201d600(u8 *param_1) {
    u8 *iVar3;
    u8 bVar1;

    ((Obj *) param_1)->unk_152 = 0x13;
    func_02026b1c(param_1);
    func_02025c20(param_1);
    iVar3 = func_0200c508(0xc, 0);
    if (iVar3 != 0) {
        *(Vec3 *) (param_1 + 0x2a0) = *(Vec3 *) (iVar3 + 8);
        ((Obj *) param_1)->unk_1a4  = data_0212708c[((s32) ((Unk1 *) iVar3)->unk_04 >> 4) * 2];
        ((Obj *) param_1)->unk_1a8  = 0;
        ((Obj *) param_1)->unk_1ac  = data_0212708c[(((s32) ((Unk1 *) iVar3)->unk_04 >> 4) * 2) + 1];
    }
    ((Obj *) param_1)->unk_20 = ((Obj *) param_1)->unk_20 & ~1;
    func_020ec7b8((s8) param_1[0x88]);
    bVar1 = param_1[0xb5];
    SwapByte(bVar1 | 7, param_1 + 0xb5);
    return;
}
