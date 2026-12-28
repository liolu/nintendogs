/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021640f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x30c];
    u32 unk_464;
    u8 unk_468[0x1c];
    u32 unk_484;
    u8 unk_488[0x8];
    u32 unk_490;
    u32 unk_494;
    u32 unk_498;
    u8 unk_49c[0x4ac];
    u32 unk_948;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02025d90(u8 *p);
extern void func_02025490(u8 *p);
extern void *func_020364cc(u8 *p);
extern s32 func_020c1f34(void *p);
extern void func_02067e34(T3 *a, T3 *b, u32 *c);
extern s32 func_02067c30(u32 *c);

void func_ov003_021640f4(u8 *param_1) {
    T3 loc;
    u32 a14[3];
    s32 bVar1;
    Unk1 *iVar2;
    u32 t;

    ((Obj *) param_1)->unk_152 = 0x159;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[147]               = 7;
    param_1[158]               = 1;
    func_02025d90(param_1);
    func_02025490(param_1);
    t                          = ((Obj *) param_1)->unk_948;
    ((Obj *) param_1)->unk_948 = t | 4;
    *(T3 *) (param_1 + 0x390)  = *(T3 *) (param_1 + 0x2e8);
    ((Obj *) param_1)->unk_490 = 0;
    ((Obj *) param_1)->unk_494 = 0;
    ((Obj *) param_1)->unk_498 = 0;
    ((Obj *) param_1)->unk_464 = ((Obj *) param_1)->unk_484;
    iVar2                      = (Unk1 *) func_020364cc(param_1);
    if ((u8 *) iVar2 == 0) {
        return;
    }
    if (iVar2->unk_90 == 0) {
        goto yes;
    }
    if (iVar2->unk_90 != 2) {
        goto second;
    }
yes:
    bVar1 = 1;
    goto done;
second:
    if (iVar2->unk_94 != 53) {
        goto zero;
    }
    if (func_020c1f34((u8 *) iVar2) == 0) {
        bVar1 = 1;
        goto done;
    }
zero:
    bVar1 = 0;
done:
    if (bVar1 != 0) {
        return;
    }
    loc = *(T3 *) (data_02159444 + 0x9c);
    func_02067e34(&loc, (T3 *) (param_1 + 0x2e8), a14);
    ((Obj *) param_1)->unk_464 = func_02067c30(a14);
}
