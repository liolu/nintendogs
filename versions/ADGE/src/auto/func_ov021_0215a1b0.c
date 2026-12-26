/* compiler: 1.2/base */
/* func_ov021_0215c110 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 *unk_08;
    u8 unk_0c[0xc];
    u16 *unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 *unk_08;
    u8 unk_0c[0x10];
    s32 unk_1c;
    s32 unk_20;
} Obj;

extern vu16 data_0214d5fc;
extern u8 *data_ov021_0215a740;
extern u8 data_0214d624[];

typedef struct {
    s32 x;
    s32 y;
} Vec2;
typedef volatile s32 vs32;

void func_ov021_0215a3bc(Vec2 *a, Vec2 *b, s32 *c, s32 d);
void func_0206cbf8(u32 a, u32 *b, u32 c);
void func_02006c04(u16 *a, u16 *b, s32 *c, s32 *d, u32 e, u32 f);

void func_ov021_0215a1b0(void) {
    Vec2 a;
    Vec2 b;
    vu32 local_8;
    s32 *piVar1;
    Unk3 *iVar2;
    Unk2 *iVar3;
    s32 i;
    u16 *puVar4;

    if ((u16) (data_0214d5fc & 0x40) != 0) {
        iVar3                              = (Unk2 *) (((Obj *) data_ov021_0215a740)->unk_04 + 1);
        ((Obj *) data_ov021_0215a740)->unk_04 = (s32) iVar3 % 3;
    }
    if ((u16) (data_0214d5fc & 4) != 0) {
        piVar1 = (s32 *) data_ov021_0215a740;
        if (*piVar1 != 0) {
            *piVar1 = 0;
        } else {
            *piVar1 = 1;
        }
    }
    if ((((Unk1 *) data_0214d624)->unk_02 & 1) != 0) {
        a.x   = (u32) data_0214d624[0] << 12;
        a.y   = (u32) data_0214d624[1] << 12;
        iVar3 = (Unk2 *) ((s32) data_ov021_0215a740);
        switch (iVar3->unk_04) {
            case 1:
                func_ov021_0215a3bc(&b, &a, (s32 *) ((s32) iVar3 + 0x24), 1);
                ((Obj *) data_ov021_0215a740)->unk_1c = a.x + b.x;
                ((Obj *) data_ov021_0215a740)->unk_20 = a.y + b.y;
                break;
            case 2:
                func_ov021_0215a3bc(&b, &a, (s32 *) ((s32) iVar3 + 0x24), 5);
                ((Obj *) data_ov021_0215a740)->unk_1c = a.x + b.x;
                ((Obj *) data_ov021_0215a740)->unk_20 = a.y + b.y;
                break;
            default: {
                s32 t                   = a.y;
                iVar3->unk_1c = a.x;
                iVar3->unk_20 = t;
                break;
            }
        }
        i     = 1;
        iVar3 = (Unk2 *) ((s32) data_ov021_0215a740);
        do {
            s32 v0;
            s32 v1;
            iVar2                   = (Unk3 *) ((s32) iVar3 + (u32) i * 8);
            v0                      = *(vs32 *) ((s32) iVar2 + 0x1c);
            v1                      = iVar2->unk_20;
            i                       = i + 1;
            iVar2->unk_24 = v0;
            iVar2->unk_28 = v1;
        } while (i < 5);
        {
            s32 x                   = *(vs32 *) &a.x;
            s32 y                   = *(s32 *) &a.y;
            iVar3->unk_24 = x;
            iVar3->unk_28 = y;
        }
    }
    puVar4    = ((Obj *) data_ov021_0215a740)->unk_08;
    puVar4[1] = 0;
    local_8   = 0xc0;
    func_0206cbf8(local_8, *(u32 **) (puVar4 + 2), (u32) puVar4[0] << 3);
    iVar3 = (Unk2 *) ((s32) data_ov021_0215a740);
    func_02006c04(iVar3->unk_08, iVar3->unk_18, (s32 *) 0, (s32 *) ((s32) iVar3 + 0x1c), 0, 0);
}
