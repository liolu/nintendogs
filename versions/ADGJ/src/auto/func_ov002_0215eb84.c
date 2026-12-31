/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021640f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x21c];
    u32 unk_3a8;
    u32 unk_3ac;
    u32 unk_3b0;
    u8 pad_3b4[0xd4];
    u32 unk_488;
    u8 pad_48c[0x1c];
    u32 unk_4a8;
    u8 pad_4ac[0x4a0];
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_0202f6b0(u8 *p);
extern void func_0202edb0(u8 *p);
extern void *func_0203f96c(u8 *p);
extern s32 func_02071654(void *p);
extern void func_0209924c(T3 *a, T3 *b, u32 *c);
extern s32 func_02099048(u32 *c);

void func_ov002_0215eb84(u8 *param_1) {
    T3 loc;
    u32 a14[3];
    s32 bVar1;
    Unk1 *iVar2;
    u32 t;

    ((Obj *) param_1)->unk_150 = 0x158;
    ((Obj *) param_1)->unk_154 = 1;
    param_1[0xac]              = 7;
    param_1[0xb7]              = 1;
    func_0202f6b0(param_1);
    func_0202edb0(param_1);
    t                          = ((Obj *) param_1)->unk_188;
    ((Obj *) param_1)->unk_188 = t | 4;
    *(T3 *) (param_1 + 0x3b4)  = *(T3 *) (param_1 + 0x300);
    ((Obj *) param_1)->unk_3a8 = 0;
    ((Obj *) param_1)->unk_3ac = 0;
    ((Obj *) param_1)->unk_3b0 = 0;
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_4a8;
    iVar2                      = (Unk1 *) func_0203f96c(param_1);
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
    if (func_02071654((u8 *) iVar2) == 0) {
        bVar1 = 1;
        goto done;
    }
zero:
    bVar1 = 0;
done:
    if (bVar1 != 0) {
        return;
    }
    loc = *(T3 *) (data_021554c8 + 0x9c);
    func_0209924c(&loc, (T3 *) (param_1 + 0x300), a14);
    ((Obj *) param_1)->unk_488 = func_02099048(a14);
}
