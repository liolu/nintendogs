/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov008_0215c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    u8 *unk_7c;
    u8 unk_80[0x8];
    s32 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

extern void func_ov007_021581dc(void);

typedef struct {
    u16 a[2];
    u32 b;
    u32 c[2];
} Loc;
extern void func_ov007_02157fc4(void);
extern void func_020c3cfc(u8 *p);
extern u8 *func_020c4da0(u8 *p, s32 b);
extern s32 func_020c1fac(u8 *p, s32 b);
extern void func_020c19ac(u8 *p);
extern s32 func_020c1c54(u8 *p, s32 b);
extern void func_020c4ce4(void);
extern void func_020c3b4c(u16 *a);
extern u8 *func_020c3ab4(u8 *p, u16 *b);
extern u8 *func_020c4fcc(u8 *p, s32 b);
extern u8 *func_020c5464(u8 *p, s32 b, u8 *c);
extern void func_020c4eec(u8 *a, u8 *b);
extern void func_020c5148(u8 *a, s32 b);
extern void func_020c53b0(u8 *a, u8 *b, s32 c);
extern void func_020c5368(u8 *a, u8 *b, s32 c);
extern u32 func_020c1970(u8 *a);
extern void func_020c51b0(u8 *a, s32 b);
extern void func_020c4ea8(u8 *a, void *b);

u8 *func_ov007_02157e3c(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    Unk1 *puVar5;
    Loc loc;

    func_020c3cfc(param_1);
    puVar1 = func_020c4da0(param_1, 0);
    iVar2  = func_020c1fac(param_1, 0);
    puVar3 = func_020c4da0(param_1, iVar2);
    func_020c19ac(param_1);
    iVar2                                 = func_020c1c54(param_1, 0);
    ((Obj *) data_ov007_02158300)->unk_08 = iVar2;
    iVar2                                 = func_020c1c54(param_1, 4);
    ((Obj *) data_ov007_02158300)->unk_0c = iVar2;
    iVar2                                 = func_020c1c54(param_1, 0x7a);
    ((Obj *) data_ov007_02158300)->unk_10 = iVar2;
    func_020c4ce4();
    func_020c3b4c(loc.a);
    loc.b  = (u32) func_ov007_021581dc;
    puVar4 = func_020c3ab4(param_1, loc.a);
    iVar2  = (s32) func_020c4fcc(puVar4, 0);
    puVar5 = (Unk1 *) func_020c5464(param_1, 0x88, puVar3);
    func_020c4eec((u8 *) iVar2, (u8 *) puVar5);
    puVar5                                = (Unk1 *) func_020c5464(param_1, 0x8c, puVar1);
    puVar5->unk_88                        = 0;
    ((Obj *) data_ov007_02158300)->unk_04 = (u8 *) puVar5;
    func_020c4eec((u8 *) iVar2, (u8 *) puVar5);
    func_020c5148((u8 *) puVar5, 0x2108);
    func_020c53b0((u8 *) puVar5, param_1, 1);
    func_020c5368((u8 *) puVar5, param_1, 1);
    func_020c51b0((u8 *) puVar5, (s32) func_020c1970(data_ov007_021582e0));
    *(puVar5->unk_7c) = 0;
    func_020c4ea8((u8 *) puVar5, (void *) func_ov007_02157fc4);
    return puVar4;
}
