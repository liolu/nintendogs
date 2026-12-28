/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_ov015_0215c0a4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_ov015_0215c940;
extern s16 data_ov015_0215c900[];
extern s16 data_ov015_0215c908[];

typedef s32 fx32;
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;
typedef struct {
    u8 unk_00[0x30];
    VecFx32 pos;
    VecFx32 target;
    VecFx32 dir;
    VecFx32 up;
    VecFx32 side;
} Cam;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

static inline void VEC_Set(VecFx32 *a, fx32 x, fx32 y, fx32 z) {
    a->x = x;
    a->y = y;
    a->z = z;
}

static inline fx32 FX_Mul(fx32 v1, fx32 v2) {
    return (fx32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

extern s32 *data_ov015_0215c94c;
extern s32 *data_ov015_0215c948;
extern V3 data_ov015_0215c91c;
extern u16 data_0214eefc[];
extern s16 data_021267f4[];
extern s32 *data_0215bc94;

void func_0208f464(s32 a);
s32 func_0208f450(s32 a);
void func_0206aee8(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_020e9060(s32 a);
void func_02067a78(s32 a, s32 b, s32 c, s32 d);
void func_01ff8058(s32 a, s32 b, s32 c);
void func_020682e0(s32 a, s32 b);
void func_020684f4(s32 a, s32 b, s32 c);
void func_02068624(s32 a, s32 b, s32 c);
s32 func_02068420(s32 a);
void func_01ff832c(s32 a, s32 b, s32 c, s32 d);
void func_02081634(s32 a);
s32 func_020817a0(s32 a, s32 b, s32 c);
void func_0208161c(s32 a, s32 b);
void func_020e909c(void);
void func_0208f438(s32 a, s32 b);
void func_0206818c(s32 a, s32 b);

void func_ov015_0215bf04(void) {
    u16 uVar1;
    Cam *o;
    s32 iVar7;
    s32 jj;
    s32 t0;
    s32 t1;
    s32 *piVar8;
    u32 uVar9;
    u32 uVar10;
    u16 auStack_d4[3];
    u16 auStack_ce[3];
    u32 auStack_c8[12];
    s32 aiStack_98[12];
    s32 aiStack_68[12];
    s32 aiStack_38[3];
    V3 local_2c;
    s32 local_20[4];

    func_0208f464(*data_ov015_0215c94c);
    {
        Cam *o1;
        o1 = (Cam *) func_0208f450((s32) data_ov015_0215c948);
        func_0206aee8((s32) &o1->pos, (s32) &o1->up, (s32) &o1->target, 1, (s32) auStack_c8);
    }
    func_020e9060((s32) auStack_c8);
    o        = (Cam *) func_0208f450((s32) data_ov015_0215c948);
    uVar9    = 0;
    local_2c = data_ov015_0215c91c;
    uVar10   = 0;
    uVar1    = data_0214eefc[1];
    if ((u16) (uVar1 & 0x20) != 0) {
        uVar10 = 0xffffff00;
    }
    if ((u16) (uVar1 & 0x10) != 0) {
        uVar10 = 0x100;
    }
    if ((u16) (uVar1 & 0x40) != 0) {
        uVar9 = 0x100;
    }
    if ((u16) (uVar1 & 0x80) != 0) {
        uVar9 = 0xffffff00;
    }
    iVar7 = (s32) (u16) uVar9 >> 4;
    jj    = iVar7 * 2;
    t1    = data_021267f4[jj + 1];
    t0    = data_021267f4[jj];
    func_02067a78((s32) aiStack_98, (s32) &o->side, t0, t1);
    iVar7 = (s32) (u16) uVar10 >> 4;
    jj    = iVar7 * 2;
    t1    = data_021267f4[jj + 1];
    t0    = data_021267f4[jj];
    func_02067a78((s32) aiStack_68, (s32) &local_2c, t0, t1);
    func_01ff8058((s32) &o->side, (s32) ((u8 *) aiStack_68 + 0), (s32) &o->side);
    func_01ff8058((s32) &o->up, (s32) ((u8 *) aiStack_98 + 0), (s32) &o->up);
    func_020682e0((s32) &o->side, (s32) &o->side);
    func_020682e0((s32) &o->up, (s32) &o->up);
    func_020684f4((s32) &o->side, (s32) &o->up, (s32) &o->dir);
    func_020684f4((s32) &o->dir, (s32) &o->side, (s32) &o->up);
    func_02068624((s32) &o->pos, (s32) &o->target, (s32) ((u8 *) aiStack_38 + 0));
    iVar7 = func_02068420((s32) ((u8 *) aiStack_38 + 0));
    func_01ff832c(-iVar7, (s32) &o->dir, (s32) &o->target, (s32) &o->pos);
    {
        Cam *q;
        s32 k1;

        q     = (Cam *) func_0208f450((s32) data_ov015_0215c948);
        k1    = 0;
        uVar1 = data_0214eefc[1];
        if ((u16) (uVar1 & 2) != 0) {
            k1 = -0x333;
        }
        if ((u16) (uVar1 & 0x400) != 0) {
            k1 = 0x333;
        }
        q->pos.y += k1;
        q->target.y += k1;
    }
    {
        Cam *q;
        fx32 k2;

        q     = (Cam *) func_0208f450((s32) data_ov015_0215c948);
        k2    = 0;
        uVar1 = data_0214eefc[1];
        if ((u16) (uVar1 & 0x200) != 0) {
            k2 = -0x333;
        }
        if ((u16) (uVar1 & 0x100) != 0) {
            k2 = 0x333;
        }
        VEC_Set(&q->pos, q->pos.x + FX_Mul(k2, q->dir.x), q->pos.y + FX_Mul(k2, q->dir.y), q->pos.z + FX_Mul(k2, q->dir.z));
    }
    iVar7 = 0;
    if ((u16) (data_0214eefc[0] & 1) != 0) {
        s32 *pz;

        pz = local_20;
        if (data_0215bc94 != 0) {
            iVar7 = *data_0215bc94;
        }
        pz[0] = 0;
        pz[1] = 0;
        pz[2] = 0;
        func_02081634(iVar7);
        piVar8 = (s32 *) func_020817a0(iVar7, data_ov015_0215c940, (s32) ((u8 *) local_20 + 0));
        if (piVar8 != 0) {
            func_0208161c(iVar7, (s32) piVar8);
        }
    }
    func_020e909c();
    func_0208f438((s32) data_ov015_0215c948, 0);
    func_0208f438((s32) data_ov015_0215c948, 1);
    if (data_ov015_0215c900[0] != 0 || data_ov015_0215c900[1] != 0 || data_ov015_0215c900[2] != 0) {
        func_0206818c((s32) data_ov015_0215c900, (s32) auStack_d4);
    }
    if (data_ov015_0215c908[0] == 0 && data_ov015_0215c908[1] == 0 && data_ov015_0215c908[2] == 0) {
        return;
    }
    func_0206818c((s32) data_ov015_0215c908, (s32) auStack_ce);
}
