/* compiler: 1.2/base */
/* func_02046d24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x310];
    s32 unk_464;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 func_02036178(u8 *p);
extern s32 func_0203539c(u8 *p, s32 v);
extern void func_02025538(u8 *p);
extern s32 func_02035370(u8 *p, s32 v);
extern s32 func_02035344(u8 *p, s32 v);
extern u32 func_020276f8(s32 a);
extern BOOL func_020326ac(u8 *p, u32 v);
extern void func_02027658(s32 a, s32 *b);
extern void func_02067890(s32 *a, s32 *b, s32 *c);
extern void func_0202706c(s32 a, s32 b);
extern s32 func_0203527c(u8 *p);
extern void func_0203e4e8(u8 *p, s32 v);
extern void func_0201408c(u8 *p, u32 v);
extern void func_02038fb8(u8 *p, s32 v);
extern void func_0203e4ac(u8 *p, s32 a, s32 b);

void func_020468f0(Obj *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 iVar3;
    u32 uVar4;
    BOOL bVar1;
    s32 loc[3];
    s32 iVar2;
    u32 b;

    if (param_1->unk_152 == 0x113) {
        iVar2 = func_02036178((u8 *) param_1);
        b     = 0;
        iVar3 = func_0203539c((u8 *) param_1, 6);
        if (iVar3 != 0) {
            func_02025538((u8 *) param_1);
        }
        if (iVar2 != 0) {
            iVar3 = func_02035370((u8 *) param_1, 0x12);
            if (iVar3 != 0) {
                iVar3 = func_02035344((u8 *) param_1, 0x1c);
                if (iVar3 != 0) {
                    uVar4 = func_020276f8(iVar2);
                    bVar1 = func_020326ac((u8 *) param_1, uVar4);
                    if (bVar1 && param_1->unk_464 == 0) {
                        param_1->unk_464 = 1;
                        func_02027658(iVar2, loc);
                        func_02067890(loc, (s32 *) ((u8 *) param_1 + 0x2a0), loc);
                        loc[0]                  = ((u32) ((((s64) (s32) (loc[0]) << 10) + 0x800) >> 12));
                        loc[1]                  = ((u32) ((((s64) (s32) (loc[1]) << 10) + 0x800) >> 12));
                        loc[2]                  = ((u32) ((((s64) (s32) (loc[2]) << 10) + 0x800) >> 12));
                        *(V3 *) (iVar2 + 0x260) = *(V3 *) loc;
                        func_0202706c(iVar2, 0x1e);
                    }
                }
            }
        }
        iVar2 = func_0203527c((u8 *) param_1);
        if (iVar2 != 0) {
            b = 1;
            func_0203e4e8((u8 *) param_1, 0x2e3);
        }
        func_0201408c((u8 *) param_1, b);
        return;
    }
    iVar2 = func_02035344((u8 *) param_1, param_3);
    if (iVar2 != 0) {
        func_02038fb8((u8 *) param_1, param_2);
    }
    iVar2 = func_02035370((u8 *) param_1, param_4);
    if (iVar2 != 0) {
        func_0203e4ac((u8 *) param_1, 0, 0x113);
        return;
    }
}
