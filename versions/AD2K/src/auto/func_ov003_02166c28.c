/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168b88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

extern void func_02021cf4(u8 *p);
extern void func_02020b54(u8 *p);
extern void func_02028ad0(u8 *p, s32 a);
extern void func_0207c9f4(s32 a, s32 b, void *c);
extern void func_020a00f4(s32 a, s32 b);
extern void func_0201e660(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_02166c28(Unk1 *p) {
    int *piVar1;
    int iVar2;
    ((Obj *) (u8 *) p)->s0 = 0x29;
    ((Obj *) (u8 *) p)->s1 = 7;
    p->unk_97              = 4;
    func_02021cf4((u8 *) p);
    func_02020b54((u8 *) p);
    func_02028ad0((u8 *) p, ((Unk2 *) data_0213da48)->unk_0c);
    piVar1 = (int *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0xf, (void *) data_0213c188[p->unk_88]);
    piVar1 = (int *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x10, (void *) data_0213c11c[p->unk_88]);
    func_020a00f4(0x1e, 0x7f);
    func_0201e660((u8 *) p);
}
