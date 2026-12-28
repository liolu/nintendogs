/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021717bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x55];
    s16 unk_ee;
} Unk1;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);
extern void func_02028bf4(u8 *p, s32 v);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

void func_ov003_0216f85c(Unk1 *p) {
    u8 uVar1;
    s32 x;
    ((Obj *) (u8 *) p)->s0 = 0x18c;
    x                      = p->unk_ee;
    if (x == 0x1ce) {
        goto zero;
    }
    if (x != 0x1cf) {
        goto nine;
    }
zero:
    uVar1 = 0;
    goto store;
nine:
    uVar1 = 9;
store:
    p->unk_93 = uVar1;
    p->unk_98 = 9;
    func_020215c4((u8 *) p);
    func_02020674((u8 *) p);
    func_0201e724((u8 *) p, 8, 1);
    func_02028bf4((u8 *) p, 8);
}
