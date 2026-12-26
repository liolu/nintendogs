/* compiler: 1.2/b56 */
/* func_020d23fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    s16 unk_92;
    u8 unk_94[0x4];
    s16 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Obj;

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern s32 func_020b28d8(void);
extern void func_020b95d0(s32 a, s32 b, s32 c, s32 d);

void func_020bc004(s32 param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 p1c = param_1;
    s32 p2c = param_2;
    s32 p3c = param_3;
    s32 p4c = param_4;
    s32 iVar4;
    s32 iVar3;
    s32 bVar2;
    s32 s92;
    s32 iv;
    Unk1 *tab;
    Obj *gv;
    u8 **pg;

    pg    = &data_0215a064;
    gv    = (Obj *) (*pg);
    iVar4 = gv->unk_7a;
    if (iVar4 < 0) {
        goto zero;
    }
    tab = (Unk1 *) data_021555f8;
    if (tab->unk_20 > iVar4) {
        goto ent;
    }
zero:
    iVar4 = 0;
    goto call;
ent:
    iVar4 = *(s32 *) ((u8 *) tab + iVar4 * 4 + 4);
call:
    iVar3 = func_020b28d8();
    if (*(s16 *) (iVar4 + 0x90) == 2 || *(s16 *) (iVar4 + 0x90) == 3 || *(s16 *) (iVar4 + 0x90) == 6) {
        func_020b95d0(p1c, 16, -1, 0);
        return;
    }
    if (iVar3 == -1) {
        goto m1;
    }
    if (iVar3 != ((Unk2 *) iVar4)->unk_98) {
        return;
    }
    func_020b95d0(p1c, 18, ((Unk2 *) iVar4)->unk_98, 0);
    return;
m1:
    s92 = ((Unk2 *) iVar4)->unk_92;
    if (s92 == 3) {
        if (*(s16 *) ((u32) iVar4 + 0x90) == 1) {
            bVar2 = 1;
            goto f1;
        }
    }
    bVar2 = 0;
f1:
    if (bVar2 != 0) {
        goto l148;
    }
    if (s92 == 3 || s92 == 6 || s92 == 8) {
        if (*(s16 *) ((u32) iVar4 + 0x90) == 4) {
            bVar2 = 1;
            goto f2;
        }
    }
    if (s92 == 5) {
        if (*(s16 *) ((u32) iVar4 + 0x90) == 7) {
            bVar2 = 1;
            goto f2;
        }
    }
    if (s92 == 5) {
        if (*(s16 *) ((u32) iVar4 + 0x90) == 1) {
            bVar2 = 1;
            goto f2;
        }
    }
    bVar2 = 0;
f2:
    if (bVar2 == 0) {
        goto l174;
    }
l148:
    func_020b95d0(p1c, 21, -1, p3c);
    data_0213ef14 = (s16) p2c;
    return;
l174:
    iv            = data_0213ef14 - 1;
    data_0213ef14 = iv;
    if (iv > 0) {
        return;
    }
    func_020b95d0(p1c, p4c, -1, 0);
    data_0213ef14 = -1;
}
