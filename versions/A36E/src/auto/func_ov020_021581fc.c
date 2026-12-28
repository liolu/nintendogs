/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov020_0215c21c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov020_02158540;
extern u8 data_ov020_02158520[];
extern void func_ov020_021583a8(void);
extern void func_ov020_0215839c(void);

extern void func_0208bab0(u8 *p);
extern u8 *func_0208cb54(u8 *p, s32 a);
extern s32 func_02089d60(u8 *p, s32 a);
extern void func_020896b0(u8 *p);
extern s32 func_02089958(u8 *p, s32 a);
extern void func_ov004_0216a984(u8 *p);
extern void func_ov004_0216a79c(u8 *p);
extern void func_0208ca98(void);
extern void func_0208b900(u16 *a);
extern u8 *func_0208b868(u8 *p, u16 *a);
extern s32 func_0208cd80(u8 *p, s32 a);
extern u8 *func_0208d218(u8 *p, s32 a, s32 b);
extern void func_0208cca0(s32 a, s32 b);
extern void func_0208cefc(u8 *p, s32 a);
extern void func_0208d164(u8 *p, u8 *q, s32 a);
extern void func_0208d11c(u8 *p, u8 *q, s32 a);
extern s32 func_02089674(u32 a);
extern void func_0208cf64(u8 *p, s32 a);
extern void func_0208cc5c(u8 *p, u32 a);
extern void func_ov004_0216a780(u8 *p);

static inline u32 SwapByte(u8 *p, u32 v) {
    u32 r;
    *(u8 *) (p) = (u8) (v);
    return r;
}

u8 *func_ov020_021581fc(u8 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u16 auStack_28[2];
    vu32 local_24[2];

    func_0208bab0(param_1);
    puVar1 = func_0208cb54(param_1, 0);
    iVar2  = func_02089d60(param_1, 0);
    puVar3 = func_0208cb54(param_1, iVar2);
    func_020896b0(param_1);
    *(u32 *) (data_ov020_02158540 + 8)    = func_02089958(param_1, 0);
    *(u32 *) (data_ov020_02158540 + 0xc)  = func_02089958(param_1, 4);
    *(u32 *) (data_ov020_02158540 + 0x10) = func_02089958(param_1, 0x7a);
    func_ov004_0216a984(param_1);
    func_ov004_0216a79c(param_1);
    func_0208ca98();
    func_0208b900(auStack_28);
    local_24[0] = (u32) func_ov020_021583a8;
    puVar4      = func_0208b868(param_1, auStack_28);
    iVar2       = func_0208cd80(puVar4, 0);
    puVar5      = func_0208d218(param_1, 0x88, (s32) puVar3);
    func_0208cca0(iVar2, (s32) puVar5);
    puVar5                             = func_0208d218(param_1, 0x8c, (s32) puVar1);
    *(u32 *) (puVar5 + 0x88)           = 0;
    *(u8 **) (data_ov020_02158540 + 4) = puVar5;
    func_0208cca0(iVar2, (s32) puVar5);
    func_0208cefc(puVar5, 0x2108);
    func_0208d164(puVar5, param_1, 1);
    func_0208d11c(puVar5, param_1, 1);
    iVar2 = func_02089674((u32) data_ov020_02158520);
    func_0208cf64(puVar5, iVar2);
    SwapByte(*(u8 **) (puVar5 + 0x7c), 0);
    func_0208cc5c(puVar5, (u32) func_ov020_0215839c);
    func_ov004_0216a780(puVar4);
    return puVar4;
}
