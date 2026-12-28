/* compiler: 1.2/base */
/* func_ov016_0215cb64_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov016_0215cc1c[];
extern u8 data_ov016_0215cc04[];

typedef struct {
    u8 unk_00[0xd04];
    u32 unk_d04;
    u32 unk_d08;
} Obj;

extern s32 func_02002ed0(void);
extern u8 *func_02002ec8(s32 a);
extern void func_02006934(u8 *a, u16 *b);
extern void func_02006930(u8 *a, s32 b);
extern void func_02006770(s32 a, void *b);
extern u8 *func_ov016_0215cac8(u8 *a);
extern void func_02004358(u8 *a);
extern u8 *func_02003928(u8 *a, s32 b);
extern void func_0206b868(u8 *a, s32 b, s32 c);
extern void func_0206c06c(u8 *a, s32 b, s32 c);
extern u64 func_ov016_0215c2b0(void);
extern void func_02005970(u64 a);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov016_0215cc00(void);

void func_ov016_0215c9c4(void) {
    u16 local[2];
    u8 *piVar3;
    u8 *puVar4;
    u8 *puVar5;
    s32 iVar2;
    u64 uVar8;

    iVar2    = func_02002ed0();
    piVar3   = func_02002ec8(iVar2);
    local[0] = 0xff;
    local[1] = 0;
    func_02006934(piVar3, local);
    func_02006930(piVar3, 4);
    func_02006770(0, (void *) func_02006910);
    func_02006770(1, (void *) func_02006848);
    func_02006770(2, (void *) func_020067a4);
    func_02006770(3, (void *) func_ov016_0215cc00);
    puVar4 = func_ov016_0215cac8(piVar3);
    func_02004358(puVar4);
    *(vu16 *) 0x04000304 &= ~0x8000;
    puVar5                                          = func_02003928(piVar3, 0xe10);
    data_ov016_0215d020                             = (s32) puVar5;
    *(u32 *) puVar5                                 = (u32) piVar3;
    ((Obj *) ((u8 *) data_ov016_0215d020))->unk_d04 = 8;
    ((Obj *) ((u8 *) data_ov016_0215d020))->unk_d08 = 8;
    func_0206b868(data_ov016_0215cc1c, 0, 0x400);
    func_0206c06c(data_ov016_0215cc04, 0, 0x20);
    uVar8 = func_ov016_0215c2b0();
    func_02005970(uVar8);
}
