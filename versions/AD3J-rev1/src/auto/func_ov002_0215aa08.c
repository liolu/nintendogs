/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215edd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x27];
    u8 unk_b0;
} Unk1;

extern s32 *data_02154c9c;
extern u8 data_02136df8[];
extern u8 data_02136d8c[];
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d5f0(u8 *p, s32 v);
extern void func_02084980(s32 a, s32 b, u8 *c);
extern void func_020edc7c(s32 a, s32 b);
extern void func_0202354c(u8 *p);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
    u16 s1;
} Obj;

void func_ov002_0215aa08(Unk1 *p) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) (u8 *) p)->s0 = 25;
    ((Obj *) (u8 *) p)->s1 = 7;
    p->unk_b0              = 4;
    func_0202649c((u8 *) p);
    func_0202554c((u8 *) p);
    func_0202d5f0((u8 *) p, 1);
    piVar1 = data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0xf, *(u8 **) (data_02136df8 + p->unk_88 * 4));
    piVar1 = data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x10, *(u8 **) (data_02136d8c + p->unk_88 * 4));
    func_020edc7c(0x1e, 0x7f);
    func_0202354c((u8 *) p);
}
