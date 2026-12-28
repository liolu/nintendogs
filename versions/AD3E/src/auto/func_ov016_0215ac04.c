/* compiler: 1.2/base */
/* func_ov016_0215cb64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov016_0215ae5c[];
extern u8 data_ov016_0215ae44[];

typedef struct {
    u8 unk_00[0xd04];
    u32 unk_d04;
    u32 unk_d08;
} Obj;

extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern void func_020068b4(u8 *a, u16 *b);
extern void func_020068b0(u8 *a, s32 b);
extern void func_020066f0(s32 a, void *b);
extern u8 *func_ov016_0215ad08(u8 *a);
extern void func_020042d8(u8 *a);
extern u8 *func_020038a8(u8 *a, s32 b);
extern void func_0206b4ac(u8 *a, s32 b, s32 c);
extern void func_0206bcb0(u8 *a, s32 b, s32 c);
extern u64 func_ov016_0215a4f0(void);
extern void func_020058f0(u64 a);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov016_0215ae40(void);

void func_ov016_0215ac04(void) {
    u16 local[2];
    u8 *piVar3;
    u8 *puVar4;
    u8 *puVar5;
    s32 iVar2;
    u64 uVar8;

    iVar2    = func_02002e50();
    piVar3   = func_02002e48(iVar2);
    local[0] = 0xff;
    local[1] = 0;
    func_020068b4(piVar3, local);
    func_020068b0(piVar3, 4);
    func_020066f0(0, (void *) func_02006890);
    func_020066f0(1, (void *) func_020067c8);
    func_020066f0(2, (void *) func_02006724);
    func_020066f0(3, (void *) func_ov016_0215ae40);
    puVar4 = func_ov016_0215ad08(piVar3);
    func_020042d8(puVar4);
    *(vu16 *) 0x04000304 &= ~0x8000;
    puVar5                                          = func_020038a8(piVar3, 0xe10);
    data_ov016_0215b260                             = (s32) puVar5;
    *(u32 *) puVar5                                 = (u32) piVar3;
    ((Obj *) ((u8 *) data_ov016_0215b260))->unk_d04 = 8;
    ((Obj *) ((u8 *) data_ov016_0215b260))->unk_d08 = 8;
    func_0206b4ac(data_ov016_0215ae5c, 0, 0x400);
    func_0206bcb0(data_ov016_0215ae44, 0, 0x20);
    uVar8 = func_ov016_0215a4f0();
    func_020058f0(uVar8);
}
