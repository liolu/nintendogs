/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163d28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
} Unk1;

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

void func_ov003_02161dc8(Unk1 *p)
{
    int *piVar1;
    int iVar2;
    ((Obj *)(u8 *) p)->s0 = 0x29;
    ((Obj *)(u8 *) p)->s1 = 7;
    p->unk_97 = 4;
    func_02026c14((u8 *) p);
    func_02025a74((u8 *) p);
    func_0202d6e0((u8 *) p, ((Unk2 *) data_02139dd0)->unk_0c);
    piVar1 = (int *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, (void *)data_02138510[p->unk_88]);
    piVar1 = (int *)data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, (void *)data_021384a4[p->unk_88]);
    func_0208d438(0x1e, 0x7f);
    func_02023580((u8 *) p);
}
