/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160b90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
} Unk1;

extern s32 *data_0215bc94;
extern u8 data_02139eb0[];
extern u8 data_02139e44[];
extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202da00(u8 *p, s32 v);
extern void func_0208170c(s32 a, s32 b, u8 *c);
extern void func_0209efec(s32 a, s32 b);
extern void func_02023590(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_0215ec30(Unk1 *p) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) (u8 *) p)->s0 = 25;
    ((Obj *) (u8 *) p)->s1 = 7;
    p->unk_97              = 4;
    func_020264f4((u8 *) p);
    func_020255a4((u8 *) p);
    func_0202da00((u8 *) p, 1);
    piVar1 = data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0xf, *(u8 **) (data_02139eb0 + p->unk_88 * 4));
    piVar1 = data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x10, *(u8 **) (data_02139e44 + p->unk_88 * 4));
    func_0209efec(0x1e, 0x7f);
    func_02023590((u8 *) p);
}
