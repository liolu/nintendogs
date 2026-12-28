/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163c30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
} Unk1;

extern s32 *data_0215ec84;
extern u8 data_0213c188[];
extern u8 data_0213c11c[];
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, s32 v);
extern void func_0207c9f4(s32 a, s32 b, u8 *c);
extern void func_020a00f4(s32 a, s32 b);
extern void func_0201e660(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_02161cd0(Unk1 *p) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) (u8 *) p)->s0 = 25;
    ((Obj *) (u8 *) p)->s1 = 7;
    p->unk_97              = 4;
    func_020215c4((u8 *) p);
    func_02020674((u8 *) p);
    func_02028ad0((u8 *) p, 1);
    piVar1 = data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0xf, *(u8 **) (data_0213c188 + p->unk_88 * 4));
    piVar1 = data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x10, *(u8 **) (data_0213c11c + p->unk_88 * 4));
    func_020a00f4(0x1e, 0x7f);
    func_0201e660((u8 *) p);
}
