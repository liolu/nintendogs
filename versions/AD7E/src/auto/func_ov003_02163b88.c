/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165ae8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026c94(u8 *p);
extern void func_02025af4(u8 *p);
extern void func_0202da70(u8 *p, s32 a);
extern void func_0208192c(s32 a, s32 b, void *c);
extern void func_02115e9c(s32 a, s32 b);
extern void func_02023600(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_02163b88(Unk1 *p) {
    int *piVar1;
    int iVar2;
    ((Obj *) (u8 *) p)->s0 = 0x29;
    ((Obj *) (u8 *) p)->s1 = 7;
    p->unk_97              = 4;
    func_02026c94((u8 *) p);
    func_02025af4((u8 *) p);
    func_0202da70((u8 *) p, ((Unk2 *) data_0213bf10)->unk_0c);
    piVar1 = (int *) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0xf, (void *) data_0213a650[p->unk_88]);
    piVar1 = (int *) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x10, (void *) data_0213a5e4[p->unk_88]);
    func_02115e9c(0x1e, 0x7f);
    func_02023600((u8 *) p);
}
