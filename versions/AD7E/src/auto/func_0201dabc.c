/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201dacc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa3];
    u8 unk_a3;
    u8 unk_a4[0x2];
    u8 unk_a6;
    u8 unk_a7[0x4b];
    s16 unk_f2;
    u8 unk_f4[0x5e];
    u16 unk_152;
    u8 unk_154[0x38];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xc4];
    u32 unk_25c;
    s32 unk_260;
    u32 unk_264;
    s32 unk_268;
} Obj;

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

extern void func_02026c40(u8 *p);
extern void func_02025c20(u8 *p);
extern s32 func_020281a0(u8 *p);
extern u32 func_01ff8930(s32 a);
extern void func_0202c15c(u8 *p);
extern void func_020236c4(u8 *p, u32 a, u32 b);
extern s32 func_02022e5c(u8 *p, s32 a, u32 b);

void func_0201dabc(u8 *param_1) {
    s32 iVar2;
    s64 t;
    u32 uVar3;

    ((Obj *) param_1)->unk_152 = 0x178;
    SwapB(4, (u8 *) (param_1 + 0x97));
    func_02026c40(param_1);
    func_02025c20(param_1);
    iVar2                      = func_020281a0(param_1);
    uVar3                      = func_01ff8930(iVar2);
    t                          = (s64) (s32) uVar3 * -192;
    ((Obj *) param_1)->unk_25c = (u32) ((t + 0x800) >> 12);
    func_0202c15c(param_1);
    func_020236c4(param_1, 0x26, 2);
    if (((Obj *) param_1)->unk_a3 == 0) {
        return;
    }
    iVar2 = func_02022e5c(param_1, ((Obj *) param_1)->unk_f2, ((Obj *) param_1)->unk_a6);
    if (iVar2 != 0) {
        ((Obj *) param_1)->unk_260 = -(((Obj *) param_1)->unk_18c >> 3);
        ((Obj *) param_1)->unk_264 = 0x668;
        ((Obj *) param_1)->unk_268 = -(((Obj *) param_1)->unk_194 >> 3);
        return;
    }
}
