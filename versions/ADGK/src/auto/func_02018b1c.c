/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02018b2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02021ca0(u8 *p);
extern void func_02020c80(u8 *p);
extern s32 func_02023200(u8 *p);
extern u32 func_01ff85a4(s32 a);
extern void func_020271bc(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);
extern s32 func_0201debc(u8 *p, s32 a, u32 b);

void func_02018b1c(u8 *param_1) {
    s32 iVar2;
    s64 t;
    u32 uVar3;

    ((Obj *) param_1)->unk_152 = 0x178;
    SwapB(4, (u8 *) (param_1 + 0x97));
    func_02021ca0(param_1);
    func_02020c80(param_1);
    iVar2                      = func_02023200(param_1);
    uVar3                      = func_01ff85a4(iVar2);
    t                          = (s64) (s32) uVar3 * -192;
    ((Obj *) param_1)->unk_25c = (u32) ((t + 0x800) >> 12);
    func_020271bc(param_1);
    func_0201e724(param_1, 0x26, 2);
    if (((Obj *) param_1)->unk_a3 == 0) {
        return;
    }
    iVar2 = func_0201debc(param_1, ((Obj *) param_1)->unk_f2, ((Obj *) param_1)->unk_a6);
    if (iVar2 != 0) {
        ((Obj *) param_1)->unk_260 = -(((Obj *) param_1)->unk_18c >> 3);
        ((Obj *) param_1)->unk_264 = 0x668;
        ((Obj *) param_1)->unk_268 = -(((Obj *) param_1)->unk_194 >> 3);
        return;
    }
}
