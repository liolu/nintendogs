/* compiler: 1.2/base */
/* func_ov016_0215cb64_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov016_0215fcbc[];
extern u8 data_ov016_0215fca4[];

typedef struct {
    u8 unk_00[0xd04];
    u32 unk_d04;
    u32 unk_d08;
} Obj;

extern s32 func_02085f8c(void);
extern u8 *func_02085f84(s32 a);
extern void func_020899f8(u8 *a, u16 *b);
extern void func_020899f4(u8 *a, s32 b);
extern void func_02089834(s32 a, void *b);
extern u8 *func_ov016_0215fb68(u8 *a);
extern void func_0208741c(u8 *a);
extern u8 *func_020869ec(u8 *a, s32 b);
extern void func_020668c8(u8 *a, s32 b, s32 c);
extern void func_020670cc(u8 *a, s32 b, s32 c);
extern u64 func_ov016_0215f350(void);
extern void func_02088a34(u64 a);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_ov016_0215fca0(void);

void func_ov016_0215fa64(void) {
    u16 local[2];
    u8 *piVar3;
    u8 *puVar4;
    u8 *puVar5;
    s32 iVar2;
    u64 uVar8;

    iVar2    = func_02085f8c();
    piVar3   = func_02085f84(iVar2);
    local[0] = 0xff;
    local[1] = 0;
    func_020899f8(piVar3, local);
    func_020899f4(piVar3, 4);
    func_02089834(0, (void *) func_020899d4);
    func_02089834(1, (void *) func_0208990c);
    func_02089834(2, (void *) func_02089868);
    func_02089834(3, (void *) func_ov016_0215fca0);
    puVar4 = func_ov016_0215fb68(piVar3);
    func_0208741c(puVar4);
    *(vu16 *) 0x04000304 &= ~0x8000;
    puVar5                                          = func_020869ec(piVar3, 0xe10);
    data_ov016_021600c0                             = (s32) puVar5;
    *(u32 *) puVar5                                 = (u32) piVar3;
    ((Obj *) ((u8 *) data_ov016_021600c0))->unk_d04 = 8;
    ((Obj *) ((u8 *) data_ov016_021600c0))->unk_d08 = 8;
    func_020668c8(data_ov016_0215fcbc, 0, 0x400);
    func_020670cc(data_ov016_0215fca4, 0, 0x20);
    uVar8 = func_ov016_0215f350();
    func_02088a34(uVar8);
}
