/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov008_0215c21c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov008_021586c0;
extern u8 data_ov008_021586a0[];
extern void func_ov008_0215859c(void);

typedef struct {
    u16 a[2];
    u32 b;
    u32 c[2];
} Loc;
extern void func_ov008_02158384(void);
extern void func_0208bab0(u8 *p);
extern u8 *func_0208cb54(u8 *p, s32 b);
extern s32 func_02089d60(u8 *p, s32 b);
extern void func_020896b0(u8 *p);
extern s32 func_02089958(u8 *p, s32 b);
extern void func_0208ca98(void);
extern void func_0208b900(u16 *a);
extern u8 *func_0208b868(u8 *p, u16 *b);
extern u8 *func_0208cd80(u8 *p, s32 b);
extern u8 *func_0208d218(u8 *p, s32 b, u8 *c);
extern void func_0208cca0(u8 *a, u8 *b);
extern void func_0208cefc(u8 *a, s32 b);
extern void func_0208d164(u8 *a, u8 *b, s32 c);
extern void func_0208d11c(u8 *a, u8 *b, s32 c);
extern u32 func_02089674(u8 *a);
extern void func_0208cf64(u8 *a, s32 b);
extern void func_0208cc5c(u8 *a, void *b);

u8 *func_ov008_021581fc(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    Loc loc;

    func_0208bab0(param_1);
    puVar1 = func_0208cb54(param_1, 0);
    iVar2  = func_02089d60(param_1, 0);
    puVar3 = func_0208cb54(param_1, iVar2);
    func_020896b0(param_1);
    iVar2                                 = func_02089958(param_1, 0);
    *(s32 *) (data_ov008_021586c0 + 8)    = iVar2;
    iVar2                                 = func_02089958(param_1, 4);
    *(s32 *) (data_ov008_021586c0 + 0xc)  = iVar2;
    iVar2                                 = func_02089958(param_1, 0x7a);
    *(s32 *) (data_ov008_021586c0 + 0x10) = iVar2;
    func_0208ca98();
    func_0208b900(loc.a);
    loc.b  = (u32) func_ov008_0215859c;
    puVar4 = func_0208b868(param_1, loc.a);
    iVar2  = (s32) func_0208cd80(puVar4, 0);
    puVar5 = func_0208d218(param_1, 0x88, puVar3);
    func_0208cca0((u8 *) iVar2, puVar5);
    puVar5                             = func_0208d218(param_1, 0x8c, puVar1);
    *(s32 *) (puVar5 + 0x88)           = 0;
    *(u8 **) (data_ov008_021586c0 + 4) = puVar5;
    func_0208cca0((u8 *) iVar2, puVar5);
    func_0208cefc(puVar5, 0x2108);
    func_0208d164(puVar5, param_1, 1);
    func_0208d11c(puVar5, param_1, 1);
    func_0208cf64(puVar5, (s32) func_02089674(data_ov008_021586a0));
    *(*(u8 **) (puVar5 + 0x7c)) = 0;
    func_0208cc5c(puVar5, (void *) func_ov008_02158384);
    return puVar4;
}
