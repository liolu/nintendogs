/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165728 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0213bf10;
extern u32 *data_0215ba70;
extern u32 data_0213a650[];
extern u32 data_0213a5e4[];
extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, s32 v);
extern void func_0208192c(s32 a, s32 b, u32 c);
extern void func_02115e9c(s32 a, s32 b);
extern void func_02023600(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021637c8(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_152 = 105;
    ((Obj *) p)->unk_154 = 7;
    SwapByte(4, p + 151);
    func_02026c94(p);
    func_020255b8(p);
    func_0202da70(p, ((Unk1 *) &data_0213bf10)->unk_20);
    piVar1 = data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 15, data_0213a650[((Obj *) p)->unk_88]);
    piVar1 = data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 16, data_0213a5e4[((Obj *) p)->unk_88]);
    func_02115e9c(30, 127);
    func_02023600(p);
}
