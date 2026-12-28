/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021638a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 a);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_0209f280(u32 a, u32 b);
extern void func_02023600(u8 *p);

void func_ov003_021637c8(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_152 = 0x6a;
    ((Obj *) p)->unk_154 = 7;
    SwapByte(4, (u8 *) (p + 151));
    func_02026c94(p);
    func_020255b8(p);
    func_0202da70(p, ((Unk1 *) data_0213c010)->unk_24);
    piVar1 = ((u32 *) data_0215bd64);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 15, data_0213a750[((Obj *) p)->unk_88]);
    piVar1 = ((u32 *) data_0215bd64);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 16, data_0213a6e4[((Obj *) p)->unk_88]);
    func_0209f280(30, 127);
    func_02023600(p);
}
