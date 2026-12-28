/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov008_0215c21c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_ov008_0215f4bc(void);

typedef struct {
    u16 a[2];
    u32 b;
    u32 c[2];
} Loc;
extern void func_ov008_0215f2a4(void);
extern void func_0208eb98(u8 *p);
extern u8 *func_0208fc3c(u8 *p, s32 b);
extern s32 func_0208cbf4(u8 *p, s32 b);
extern void func_0208c3e8(u8 *p);
extern s32 func_0208c748(u8 *p, s32 b);
extern void func_0208fb80(void);
extern void func_0208e9e8(u16 *a);
extern u8 *func_0208e950(u8 *p, u16 *b);
extern u8 *func_0208fe68(u8 *p, s32 b);
extern u8 *func_02090300(u8 *p, s32 b, u8 *c);
extern void func_0208fd88(u8 *a, u8 *b);
extern void func_0208ffe4(u8 *a, s32 b);
extern void func_0209024c(u8 *a, u8 *b, s32 c);
extern void func_02090204(u8 *a, u8 *b, s32 c);
extern u32 func_0208c3ac(u8 *a);
extern void func_0209004c(u8 *a, s32 b);
extern void func_0208fd44(u8 *a, void *b);

u8 *func_ov008_0215f11c(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    Unk1 *puVar5;
    Loc loc;

    func_0208eb98(param_1);
    puVar1 = func_0208fc3c(param_1, 0);
    iVar2  = func_0208cbf4(param_1, 0);
    puVar3 = func_0208fc3c(param_1, iVar2);
    func_0208c3e8(param_1);
    iVar2                                 = func_0208c748(param_1, 0);
    ((Obj *) data_ov008_0215f5e0)->unk_08 = iVar2;
    iVar2                                 = func_0208c748(param_1, 4);
    ((Obj *) data_ov008_0215f5e0)->unk_0c = iVar2;
    iVar2                                 = func_0208c748(param_1, 0x7b);
    ((Obj *) data_ov008_0215f5e0)->unk_10 = iVar2;
    func_0208fb80();
    func_0208e9e8(loc.a);
    loc.b  = (u32) func_ov008_0215f4bc;
    puVar4 = func_0208e950(param_1, loc.a);
    iVar2  = (s32) func_0208fe68(puVar4, 0);
    puVar5 = (Unk1 *) func_02090300(param_1, 0x88, puVar3);
    func_0208fd88((u8 *) iVar2, (u8 *) puVar5);
    puVar5                                = (Unk1 *) func_02090300(param_1, 0x8c, puVar1);
    puVar5->unk_88                        = 0;
    ((Obj *) data_ov008_0215f5e0)->unk_04 = (u8 *) puVar5;
    func_0208fd88((u8 *) iVar2, (u8 *) puVar5);
    func_0208ffe4((u8 *) puVar5, 0x2108);
    func_0209024c((u8 *) puVar5, param_1, 1);
    func_02090204((u8 *) puVar5, param_1, 1);
    func_0209004c((u8 *) puVar5, (s32) func_0208c3ac(data_ov008_0215f5c0));
    *(puVar5->unk_7c) = 0;
    func_0208fd44((u8 *) puVar5, (void *) func_ov008_0215f2a4);
    return puVar4;
}
