/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215dc10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x27];
    u8 unk_b0;
} Unk1;

extern s32 *data_02156a44;
extern u8 data_02136064[];
extern u8 data_02135ff8[];
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, s32 v);
extern void func_020bf9a4(s32 a, s32 b, u8 *c);
extern void func_0200c1f4(s32 a, s32 b);
extern void func_0202cec4(u8 *p);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
    u16 s1;
} Obj;

void func_ov002_02159848(Unk1 *p) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) (u8 *) p)->s0 = 25;
    ((Obj *) (u8 *) p)->s1 = 7;
    p->unk_b0              = 4;
    func_0202fe14((u8 *) p);
    func_0202eec4((u8 *) p);
    func_02036f68((u8 *) p, 1);
    piVar1 = data_02156a44;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0xf, *(u8 **) (data_02136064 + p->unk_88 * 4));
    piVar1 = data_02156a44;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x10, *(u8 **) (data_02135ff8 + p->unk_88 * 4));
    func_0200c1f4(0x1e, 0x7f);
    func_0202cec4((u8 *) p);
}
