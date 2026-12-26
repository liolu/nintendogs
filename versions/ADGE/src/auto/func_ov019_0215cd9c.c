/* compiler: 1.2/b56 */
/* func_ov019_0215ecfc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u8 unk_0c[0xc];
    u32 unk_18;
    u8 unk_1c[0x8];
    u32 unk_24;
    u8 unk_28[0x8];
    u32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    u8 *unk_ac;
} Obj;

extern u32 func_020038a8(int *a, int b);
extern int func_ov019_0215ad78(int p);

void func_ov019_0215cd9c(Obj *param_1, int *param_2) {
    s32 iVar3;
    u32 uVar2;
    Unk1 *b;

    uVar2                     = func_020038a8(param_2, 0x3c);
    *(u32 *) ((int) param_1 + 0xac) = uVar2;
    b                         = (Unk1 *) ((param_1->unk_ac));
    if ((u8 *) b != 0) {
        iVar3                                                        = 0;
        *(u32 *) (u8 *) b                                                   = iVar3;
        *(u16 *) ((param_1->unk_ac) + 4) = iVar3;
        *(u16 *) ((param_1->unk_ac) + 6) = iVar3;
        do {
            ((s16 *) ((param_1->unk_ac) + 8))[iVar3] = -1;
            iVar3                                                                = (s16) (iVar3 + 1);
        } while (iVar3 < 8);
        b                   = (Unk1 *) ((param_1->unk_ac));
        b->unk_18 = 0;
        b                   = (Unk1 *) ((u8 *) ((u32) (u8 *) b + 24));
        b->unk_04    = 0;
        b->unk_08    = 0;
        b                   = (Unk1 *) ((param_1->unk_ac));
        b->unk_24 = 0;
        b                   = (Unk1 *) ((u8 *) ((u32) (u8 *) b + 36));
        b->unk_04    = 0;
        b->unk_08    = 0;
        b                   = (Unk1 *) ((param_1->unk_ac));
        b->unk_30 = 0;
        b                   = (Unk1 *) ((u8 *) ((u32) (u8 *) b + 48));
        b->unk_04    = 0;
        b->unk_08    = 0;
    }
    iVar3 = func_ov019_0215ad78((int) param_1);
    if (iVar3 != 0) {
        ((Unk2 *) iVar3)->unk_24 = 0x200;
        ((Unk2 *) iVar3)->unk_28 = 0x400;
        ((Unk2 *) iVar3)->unk_2c = 0x80;
        return;
    }
}
