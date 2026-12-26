/* compiler: 1.2/base */
/* func_ov012_0215c188 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u8 unk_18[0x4];
    u8 *unk_1c;
    u8 *unk_20;
} Obj;

extern u8 *data_ov012_0215a7c0;
extern u8 data_0214d624[];
extern void func_020ca618(u32 a);
extern void func_0206cbf8(u32 a, u32 b, u32 c);
extern void func_020d6a50(void);
extern void func_02080df4(u32 *a);

void func_ov012_0215a228(void) {
    u32 auStack_18[2];
    vu32 local_10;
    vu32 local_c;
    Unk1 *puVar4;
    s32 iVar3;
    u8 bVar1;

    func_020ca618(*(u32 *) data_ov012_0215a7c0);
    puVar4                = (Unk1 *) (((Obj *) data_ov012_0215a7c0)->unk_1c);
    puVar4->unk_02 = 0;
    local_10              = 0xc0;
    func_0206cbf8(local_10, puVar4->unk_04, (u32) * (u16 *) (u8 *) puVar4 << 3);
    puVar4                = (Unk1 *) (((Obj *) data_ov012_0215a7c0)->unk_20);
    puVar4->unk_02 = 0;
    local_c               = 0xc0;
    func_0206cbf8(local_c, puVar4->unk_04, (u32) * (u16 *) (u8 *) puVar4 << 3);
    func_020d6a50();
    iVar3                                = (((Unk2 *) data_0214d624)->unk_02 & 1) != 0;
    ((Obj *) data_ov012_0215a7c0)->unk_0c = iVar3;
    if (((Obj *) data_ov012_0215a7c0)->unk_0c != 0) {
        bVar1                                 = ((Unk2 *) data_0214d624)->unk_01;
        ((Obj *) data_ov012_0215a7c0)->unk_10 = *(u8 *) data_0214d624;
        ((Obj *) data_ov012_0215a7c0)->unk_14 = bVar1;
    }
    func_02080df4(auStack_18);
}
