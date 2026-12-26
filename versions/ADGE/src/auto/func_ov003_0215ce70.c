/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215edd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_0215a02c;
extern u8 data_02138510[];
extern u8 data_021384a4[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern void func_02081208(s32 a, s32 b, u8 *c);
extern void func_0208d438(s32 a, s32 b);
extern void func_02023580(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u16 s1; } Obj;

void func_ov003_0215ce70(u8 *p)
{
    s32 *piVar1;
    s32 iVar2;

    ((Obj *)p)->s0 = 25;
    ((Obj *)p)->s1 = 7;
    *(u8 *)(p + 151) = 4;
    func_020264e4(p);
    func_02025594(p);
    func_0202d6e0(p, 1);
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, *(u8 **)(data_02138510 + *(s8 *)(p + 0x88) * 4));
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, *(u8 **)(data_021384a4 + *(s8 *)(p + 0x88) * 4));
    func_0208d438(0x1e, 0x7f);
    func_02023580(p);
}
