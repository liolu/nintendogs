/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d5c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x12e];
    u16 unk_152;
    u8 unk_154[0x50];
    s32 unk_1a4;
    s32 unk_1a8;
    s32 unk_1ac;
} Obj;

extern void func_02026a54(void *obj);
extern void func_02025b58(void *obj);
extern void *func_0200c3ec(s32 a, s32 b);
extern void func_020da1c8(s32 a);

typedef struct {
    u32 a, b, c;
} Vec3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201d5b4(u8 *param_1) {
    u8 *iVar3;
    u8 bVar1;

    ((Obj *) param_1)->unk_152 = 0x13;
    func_02026a54(param_1);
    func_02025b58(param_1);
    iVar3 = func_0200c3ec(0xc, 0);
    if (iVar3 != 0) {
        *(Vec3 *) (param_1 + 0x2a0) = *(Vec3 *) (iVar3 + 8);
        ((Obj *) param_1)->unk_1a4  = data_02124ae0[((s32) ((Unk1 *) iVar3)->unk_04 >> 4) * 2];
        ((Obj *) param_1)->unk_1a8  = 0;
        ((Obj *) param_1)->unk_1ac  = data_02124ae0[(((s32) ((Unk1 *) iVar3)->unk_04 >> 4) * 2) + 1];
    }
    ((Obj *) param_1)->unk_20 = ((Obj *) param_1)->unk_20 & ~1;
    func_020da1c8((s8) param_1[0x88]);
    bVar1 = param_1[0xcc];
    SwapByte(bVar1 | 7, param_1 + 0xcc);
    return;
}
