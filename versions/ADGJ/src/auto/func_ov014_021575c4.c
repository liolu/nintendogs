/* compiler: 1.2/base */
/* func_ov014_0215cb64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov014_0215781c[];
extern u8 data_ov014_02157804[];

typedef struct {
    u8 unk_00[0xd04];
    u32 unk_d04;
    u32 unk_d08;
} Obj;

extern s32 func_02002dec(void);
extern u8 *func_02002de4(s32 a);
extern void func_02006850(u8 *a, u16 *b);
extern void func_0200684c(u8 *a, s32 b);
extern void func_0200668c(s32 a, void *b);
extern u8 *func_ov014_021576c8(u8 *a);
extern void func_02004274(u8 *a);
extern u8 *func_02003844(u8 *a, s32 b);
extern void func_0209c4bc(u8 *a, s32 b, s32 c);
extern void func_0209ccc0(u8 *a, s32 b, s32 c);
extern u64 func_ov014_02156eb0(void);
extern void func_0200588c(u64 a);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov014_02157800(void);

void func_ov014_021575c4(void) {
    u16 local[2];
    u8 *piVar3;
    u8 *puVar4;
    u8 *puVar5;
    s32 iVar2;
    u64 uVar8;

    iVar2    = func_02002dec();
    piVar3   = func_02002de4(iVar2);
    local[0] = 0xff;
    local[1] = 0;
    func_02006850(piVar3, local);
    func_0200684c(piVar3, 4);
    func_0200668c(0, (void *) func_0200682c);
    func_0200668c(1, (void *) func_02006764);
    func_0200668c(2, (void *) func_020066c0);
    func_0200668c(3, (void *) func_ov014_02157800);
    puVar4 = func_ov014_021576c8(piVar3);
    func_02004274(puVar4);
    *(vu16 *) 0x04000304 &= ~0x8000;
    puVar5                                          = func_02003844(piVar3, 0xe10);
    data_ov014_02157c20                             = (s32) puVar5;
    *(u32 *) puVar5                                 = (u32) piVar3;
    ((Obj *) ((u8 *) data_ov014_02157c20))->unk_d04 = 8;
    ((Obj *) ((u8 *) data_ov014_02157c20))->unk_d08 = 8;
    func_0209c4bc(data_ov014_0215781c, 0, 0x400);
    func_0209ccc0(data_ov014_02157804, 0, 0x20);
    uVar8 = func_ov014_02156eb0();
    func_0200588c(uVar8);
}
