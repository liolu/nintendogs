/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215edd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
} Unk1;

extern s32 *data_02159ef4;
extern u8 data_02138530[];
extern u8 data_021384c4[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern void func_02081208(s32 a, s32 b, u8 *c);
extern void func_0208d438(s32 a, s32 b);
extern void func_02023580(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_0215ce90(Unk1 *p) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) (u8 *) p)->s0 = 25;
    ((Obj *) (u8 *) p)->s1 = 7;
    p->unk_97              = 4;
    func_020264e4((u8 *) p);
    func_02025594((u8 *) p);
    func_0202d6e0((u8 *) p, 1);
    piVar1 = data_02159ef4;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, *(u8 **) (data_02138530 + p->unk_88 * 4));
    piVar1 = data_02159ef4;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, *(u8 **) (data_021384c4 + p->unk_88 * 4));
    func_0208d438(0x1e, 0x7f);
    func_02023580((u8 *) p);
}
