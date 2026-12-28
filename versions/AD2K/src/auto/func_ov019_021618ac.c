/* compiler: 1.2/b56 */
/* func_ov019_0216380c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1e];
    u16 unk_1e;
    u8 unk_20[0xc];
    s16 unk_2c;
    u8 unk_2e[0x32];
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
    u8 unk_6c[0x40];
    u8 *unk_ac;
} Obj;

extern s32 func_ov019_0215fba8(s32 a);
extern s32 func_ov019_0215f8b4(s32 a, void *b, u32 c);
extern s32 func_ov019_0215fac0(s32 a);
extern void func_ov019_0215fa10(s32 a, void *b);
extern void func_02063658(void *a, void *b, void *c);
extern BOOL func_02004f88(void *a, void *b);

void func_ov019_021618ac(Obj *param_1) {
    BOOL bVar1;
    s32 iVar2;
    s32 iVar3;
    u32 buf[9];
    u32 v1, v2, v3;

    iVar2 = func_ov019_0215fba8((s16) param_1->unk_2c);
    if (iVar2 == 0) {
        return;
    }
    iVar3 = func_ov019_0215f8b4(iVar2, param_1->unk_ac + 0x18, 0x19a);
    if (iVar3 == 0) {
        return;
    }
    iVar3 = func_ov019_0215fac0(iVar2);
    if (iVar3 != 3) {
        return;
    }
    func_ov019_0215fa10(iVar2, buf);
    v1     = param_1->unk_68;
    v2     = param_1->unk_64;
    v3     = param_1->unk_60;
    buf[3] = v3;
    buf[4] = v2;
    buf[5] = v1;
    func_02063658((u8 *) param_1 + 60, buf, buf + 6);
    bVar1 = func_02004f88(buf + 3, buf + 6);
    if (bVar1) {
        *(u16 *) (param_1->unk_ac + 6) = 0x200;
    } else {
        *(u16 *) (param_1->unk_ac + 6) = 0xfe00;
    }
    param_1->unk_1e = 6;
}
