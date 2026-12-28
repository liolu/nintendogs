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

extern void func_ov008_0215c41c(void);

typedef struct {
    u16 a[2];
    u32 b;
    u32 c[2];
} Loc;
extern void func_ov008_0215c204(void);
extern void func_0208e150(u8 *p);
extern u8 *func_0208f1f4(u8 *p, s32 b);
extern s32 func_0208bfe8(u8 *p, s32 b);
extern void func_0208b7dc(u8 *p);
extern s32 func_0208bb3c(u8 *p, s32 b);
extern void func_0208f138(void);
extern void func_0208dfa0(u16 *a);
extern u8 *func_0208df08(u8 *p, u16 *b);
extern u8 *func_0208f420(u8 *p, s32 b);
extern u8 *func_0208f8b8(u8 *p, s32 b, u8 *c);
extern void func_0208f340(u8 *a, u8 *b);
extern void func_0208f59c(u8 *a, s32 b);
extern void func_0208f804(u8 *a, u8 *b, s32 c);
extern void func_0208f7bc(u8 *a, u8 *b, s32 c);
extern u32 func_0208b7a0(u8 *a);
extern void func_0208f604(u8 *a, s32 b);
extern void func_0208f2fc(u8 *a, void *b);

u8 *func_ov008_0215c07c(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    Unk1 *puVar5;
    Loc loc;

    func_0208e150(param_1);
    puVar1 = func_0208f1f4(param_1, 0);
    iVar2  = func_0208bfe8(param_1, 0);
    puVar3 = func_0208f1f4(param_1, iVar2);
    func_0208b7dc(param_1);
    iVar2                                 = func_0208bb3c(param_1, 0);
    ((Obj *) data_ov008_0215c540)->unk_08 = iVar2;
    iVar2                                 = func_0208bb3c(param_1, 4);
    ((Obj *) data_ov008_0215c540)->unk_0c = iVar2;
    iVar2                                 = func_0208bb3c(param_1, 0x7b);
    ((Obj *) data_ov008_0215c540)->unk_10 = iVar2;
    func_0208f138();
    func_0208dfa0(loc.a);
    loc.b  = (u32) func_ov008_0215c41c;
    puVar4 = func_0208df08(param_1, loc.a);
    iVar2  = (s32) func_0208f420(puVar4, 0);
    puVar5 = (Unk1 *) func_0208f8b8(param_1, 0x88, puVar3);
    func_0208f340((u8 *) iVar2, (u8 *) puVar5);
    puVar5                                = (Unk1 *) func_0208f8b8(param_1, 0x8c, puVar1);
    puVar5->unk_88                        = 0;
    ((Obj *) data_ov008_0215c540)->unk_04 = (u8 *) puVar5;
    func_0208f340((u8 *) iVar2, (u8 *) puVar5);
    func_0208f59c((u8 *) puVar5, 0x2108);
    func_0208f804((u8 *) puVar5, param_1, 1);
    func_0208f7bc((u8 *) puVar5, param_1, 1);
    func_0208f604((u8 *) puVar5, (s32) func_0208b7a0(data_ov008_0215c520));
    *(puVar5->unk_7c) = 0;
    func_0208f2fc((u8 *) puVar5, (void *) func_ov008_0215c204);
    return puVar4;
}
