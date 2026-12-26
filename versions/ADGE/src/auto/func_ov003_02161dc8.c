/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163d28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0215a02c;
extern u8 data_02139dd0[];
extern u32 data_02138510[];
extern u32 data_021384a4[];
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, s32 a);
extern void func_02081208(s32 a, s32 b, void *c);
extern void func_0208d438(s32 a, s32 b);
extern void func_02023580(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u16 s1; } Obj;

void func_ov003_02161dc8(u8 *p)
{
    int *piVar1;
    int iVar2;
    ((Obj *)p)->s0 = 0x29;
    ((Obj *)p)->s1 = 7;
    *(u8 *)(p + 151) = 4;
    func_02026c14(p);
    func_02025a74(p);
    func_0202d6e0(p, *(s32 *)(data_02139dd0 + 0xc));
    piVar1 = (int *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, (void *)data_02138510[*(s8 *)(p + 0x88)]);
    piVar1 = (int *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, (void *)data_021384a4[*(s8 *)(p + 0x88)]);
    func_0208d438(0x1e, 0x7f);
    func_02023580(p);
}
