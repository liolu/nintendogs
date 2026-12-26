/* compiler: 1.2/base */
/* func_020fdb24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4868];
    u32 unk_4868;
    u8 unk_486c[0x18];
    u32 unk_4884;
    u8 unk_4888[0x7fb4];
    s32 unk_c83c;
    u8 unk_c840[0x4];
    u32 unk_c844;
} Unk3;

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
    u8 unk_b0[0x4];
    s32 unk_b4;
    s32 unk_b8;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    u32 unk_b8;
    u32 unk_bc;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
    u8 unk_b0[0x8];
    u32 unk_b8;
    u8 unk_bc[0x47ac];
    s32 unk_4868;
} Obj;

extern u8 *data_02159e70;
extern void func_020e809c(u8 *a, u8 **b, u8 *c);
extern void func_020d76f8(s32 a);

void func_020d75f8(void) {
    u8 **piVar1;
    u8 *obj;
    u8 *puVar3;
    u8 *iv4;
    s32 iVar2;
    s32 bVar5;

    piVar1 = &data_02159e70;
    bVar5  = 0;
    obj    = *piVar1;
    if (((Obj *) obj)->unk_ac == 3 && ((Obj *) obj)->unk_4868 != 0) {
        ((Obj *) obj)->unk_4868   = 0;
        *(u32 *) (*piVar1 + 0xac) = 0;
        puVar3                    = *piVar1;
        bVar5                     = 1;
        ((Unk1 *) puVar3)->unk_bc  = ((Unk1 *) puVar3)->unk_b8;
        obj                       = *piVar1;
        ((Obj *) obj)->unk_b8     = 1;
        func_020e809c(obj, piVar1, puVar3);
    }
    iv4   = data_02159e70;
    iVar2 = ((Unk2 *) iv4)->unk_b4;
    if (iVar2 == -1) {
        return;
    }
    if (((Unk2 *) iv4)->unk_b8 == 0) {
        goto check;
    }
    if (!bVar5) {
        goto body;
    }
check:
    if (iVar2 < 0) {
        return;
    }
    if (iVar2 < 0x2b) {
        func_020d76f8(iVar2);
        return;
    }
    return;
body:
    if (((Unk2 *) iv4)->unk_ac != 3) {
        ((Unk2 *) iv4)->unk_ac             = 3;
        ((Unk3 *) data_02159e70)->unk_4884 = 1;
        ((Unk3 *) data_02159e70)->unk_4868 = 0;
        if (((Unk3 *) data_02159e70)->unk_c83c != 0) {
            ((Unk3 *) data_02159e70)->unk_c844 = 1;
        }
    }
}
