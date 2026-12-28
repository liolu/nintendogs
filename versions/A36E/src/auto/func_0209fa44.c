/* compiler: 1.2/base */
/* func_020a26d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u16 unk_1e;
    u32 unk_20;
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x6];
    u16 unk_10;
} Obj;

extern int data_02153740;
extern int data_02153778;
extern int data_02153748;
extern int data_02153744;
extern int data_0215373c;
extern void func_020705a8(u32 a);

void func_0209fa44(void) {
    Unk1 *iVar1;
    u16 *puVar2;
    Obj *iVar3;
    int iVar5;
    u32 *puVar4;

    iVar1  = (Unk1 *) ((int) &data_02153778);
    puVar2 = (u16 *) &data_02153748;
    func_020705a8((u32) &data_02153740);
    func_020705a8((u32) &data_02153744);
    *(u16 *) &data_0215373c = 100;
    puVar4                  = (u32 *) ((int) iVar1 + 0x28);
    iVar5                   = 0;
    do {
        *(u16 *) ((int) iVar1 + iVar5 * 2) = 0;
        iVar3                              = (Obj *) ((int) iVar1 + iVar5 * 2);
        iVar3->unk_08                      = 0;
        iVar3->unk_10                      = 0x7f;
        func_020705a8((u32) puVar4);
        iVar5  = (iVar5 + 1) * 0x10000 >> 0x10;
        puVar4 = puVar4 + 1;
    } while (iVar5 < 4);
    iVar1->unk_18 = 0;
    iVar1->unk_1a = 0;
    iVar1->unk_1c = 0;
    iVar1->unk_1e = 0;
    iVar1->unk_20 = 0;
    iVar1->unk_24 = 0;
    func_020705a8((u32) ((int) iVar1 + 0x38));
    func_020705a8((u32) (puVar2 + 4));
    *puVar2                = 1;
    *(u32 *) (puVar2 + 10) = 0xffffffff;
    iVar5                  = 0;
    *(u32 *) (puVar2 + 12) = 0;
    *(u32 *) (puVar2 + 14) = 0;
    puVar2[16]             = 0;
    *(u32 *) (puVar2 + 18) = 0;
    *(u32 *) (puVar2 + 20) = 0;
    *(u32 *) (puVar2 + 22) = 0;
    puVar4                 = (u32 *) (puVar2 + 6);
    do {
        func_020705a8((u32) puVar4);
        iVar5  = (iVar5 + 1) * 0x10000 >> 0x10;
        puVar4 = puVar4 + 1;
    } while (iVar5 < 2);
    ((s16 *) puVar2)[1] = -1;
}
