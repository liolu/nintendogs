/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02189fec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x108];
    u16 unk_12e;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x4];
    u32 unk_54;
    u32 unk_58;
    u8 unk_5c[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 unk_68[0x4];
    u32 unk_6c;
} Obj;

typedef struct {
    u32 w[3];
} T3;
typedef struct {
    u8 pad[0x3dc];
    u32 f3b8;
} PB8;

extern u32 data_02150330;
extern u32 data_0214b480;
extern u32 data_02153720;
extern void func_02092ee8(u32 a, void *b, void *c);
extern void func_02069634(void *a, void *b, void *c);
extern void func_01ff832c(u32 a, void *b, void *c, void *d);
extern s32 func_020695f0(void *a, void *b);
extern void func_ov002_021868b4(int p, int a, int b, void *c, int d, int e);
extern s32 func_02009d50(void *a, void *b, void *c);
extern void func_0203e280(int p, int a, int b);

static inline u8 SwapOld(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02185dbc(int param_1) {
    u32 st[12];
    s32 iVar1;
    s32 uVar2;
    u16 zv;

    st[3] = ((Obj *) &data_02150330)->unk_4c;
    st[4] = ((Obj *) &data_02150330)->unk_58;
    st[5] = ((Obj *) &data_02150330)->unk_64;
    func_02092ee8(data_0214b480, &st[6], (void *) (param_1 + 0x2dc));
    func_02069634(&st[6], (void *) (param_1 + 0x2dc), &st[6]);
    *(T3 *) &st[9] = *(T3 *) (*(u8 **) ((u8 *) *(u32 *) &data_02153720 + 0x1c) + 48);
    func_01ff832c(0x3000, &st[6], &st[9], (void *) (param_1 + 0x3d8));
    ((PB8 *) param_1)->f3b8 += 0xa000;
    uVar2 = func_020695f0(&st[6], &st[3]);

    if (uVar2 > 0) {
        ((Unk1 *) param_1)->unk_12e = 0x1000;
    } else {
        ((Unk1 *) param_1)->unk_12e = 0xf000;
    }
    func_ov002_021868b4(param_1, 0, 0x1ff, (void *) (param_1 + 0x360), 0x14d2, 2);
    st[0] = ((Obj *) &data_02150330)->unk_54;
    st[1] = ((Obj *) &data_02150330)->unk_60;
    st[2] = ((Obj *) &data_02150330)->unk_6c;
    iVar1 = func_02009d50(&st[0], (void *) (param_1 + 420), (void *) (param_1 + 396));
    if (iVar1 == 1) {
        goto LA;
    }
    if (iVar1 != 2) {
        goto LD;
    }
    goto LB;
LA:
    func_0203e280(param_1, 0, 0x1e0);
    func_0203e280(param_1, 1, 0);
    zv = 0;
    SwapOld(zv, (u8 *) param_1 + 0xac);
    ((Unk1 *) param_1)->unk_12e = zv;
    return;
LB:
    func_0203e280(param_1, 0, 0x1e1);
    func_0203e280(param_1, 1, 0);
    zv = 0;
    SwapOld(zv, (u8 *) param_1 + 0xac);
    ((Unk1 *) param_1)->unk_12e = zv;
    return;
LD:
    func_0203e280(param_1, 0, 0);
}
