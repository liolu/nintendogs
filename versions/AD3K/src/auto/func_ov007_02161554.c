/* compiler: 1.2/base */
/* func_ov007_02163aa4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov007_02163d00[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x100];
    u8 unk_100;
    u8 unk_101[0x9];
    u16 unk_10a;
    u8 unk_10c[0x1c];
    u32 unk_128;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x8];
    u8 unk_14;
} Obj;
extern u8 data_ov007_02163cfc[];
extern u32 func_0206b3ec(u32 a);
extern s32 func_0206b1bc(u16 a, s32 b, void *c, s32 d);
extern s32 func_0206b164(u16 a, s32 b, void *c, s32 d, void *e, s32 f);
extern u64 func_0207c164(void);

void func_ov007_02161554(Obj *param_1) {
    u32 uVar2;
    s32 iVar3;
    u32 *puVar4;
    Unk1 *obj;

    uVar2 = func_0206b3ec(param_1->unk_0a);
    switch (param_1->unk_04) {
        case 10:
            if (param_1->unk_14 != 1) {
                if (param_1->unk_14 == 2) {
                    *(u32 *) (*(u8 **) data_ov007_02163cfc + 0x124) = 2;
                }
                return;
            }
            *(u32 *) (*(u8 **) data_ov007_02163cfc + 0x124) = 1;
            return;
        case 8:
            if (*(u32 *) ((u8 *) param_1 + 0x14) < 1000) {
                return;
            }
            *(u32 *) (*(u8 **) data_ov007_02163cfc + 4)     = 0;
            *(u32 *) (*(u8 **) data_ov007_02163cfc + 0x10c) = 1;
            return;
        case 3:
            if (param_1->unk_08 != 0) {
                return;
            }
            obj   = (Unk1 *) (*(u8 **) data_ov007_02163cfc);
            iVar3 = func_0206b1bc(obj->unk_10a, 0, (u8 *) obj + 0x80, (u32) func_ov007_02161554);
            if (iVar3 == 0) {
                *(u32 *) (*(u8 **) data_ov007_02163cfc + 4) = 2;
            }
            return;
        case 7:
            if (param_1->unk_08 != 0) {
                return;
            }
            obj    = (Unk1 *) (*(u8 **) data_ov007_02163cfc);
            puVar4 = *(u32 **) ((u8 *) obj + uVar2 * 4 + 0x80);
            iVar3  = func_0206b164(obj->unk_10a, puVar4[0], (u8 *) obj + 0x40, puVar4[1], (u8 *) obj + 0xc0,
                                   (u32) func_ov007_02161554);
            if (iVar3 == 0) {
                *(u32 *) (*(u8 **) data_ov007_02163cfc + 4) = 2;
                return;
            }
            {
                u64 t64                                = func_0207c164();
                *(u32 *) data_ov007_02163d00           = (u32) t64;
                ((Unk2 *) data_ov007_02163d00)->unk_04 = (u32) (t64 >> 32);
            }
            return;
        case 5:
            if (param_1->unk_08 != 0) {
                return;
            }
            *(u32 *) (*(u8 **) data_ov007_02163cfc + 4)     = 0;
            *(u32 *) (*(u8 **) data_ov007_02163cfc + 0x110) = 1;
            return;
        case 11:
            obj = (Unk1 *) (*(u8 **) data_ov007_02163cfc);
            if (obj->unk_100 != 1) {
                if (obj->unk_100 == 2) {
                    obj->unk_128 = 2;
                }
                return;
            }
            obj->unk_128 = 1;
            return;
        case 16:
            *(u32 *) (*(u8 **) data_ov007_02163cfc + 4) = 0;
            return;
        default:
            return;
    }
}
