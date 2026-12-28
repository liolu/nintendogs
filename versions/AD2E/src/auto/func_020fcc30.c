/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_propagation off" -pragma
 * "opt_loop_invariants off" */
/* func_020eaf2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    u16 unk_3c;
    u16 unk_3e;
    u16 unk_40;
    u16 unk_42;
    u16 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0x1ec];
    u32 unk_1ec;
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x8];
    void *unk_204;
    void *unk_208;
    void *unk_20c;
    u8 unk_210[0x4];
    void *unk_214;
} Obj;

extern void func_020a7924(u8 *a, u32 b);
extern void *func_020038a8(u32 a, u32 b);
extern void func_0205ece8(void *a, u32 b, void *c, u32 d);
extern u32 func_0207e0d0(void *a);
extern void func_020739e8(u32 a, u32 *b);
extern void func_02073978(u32 a, u32 *b);
extern void func_02073a38(u32 a, u32 *b);
extern void func_0208aa98(u32 a);
extern void func_020fcbf0(void);
extern void func_020fc62c(void);
extern void func_020fcc2c(void);
extern void func_020fc5d8(void);
extern void func_020fc54c(void);
extern void func_020fc538(void);

void func_020fcc30(Obj *param_1, u32 param_2) {

    u8 acStack_50[68];
    u32 *puVar7;
    u32 iVar3;
    u32 uVar5;
    s32 i;
    u32 one;
    Unk1 *b;

    func_020a7924((u8 *) param_1, 0x4f);
    param_1->unk_1f4 = func_020fcbf0;
    param_1->unk_1f8 = func_020fc62c;
    param_1->unk_1f0 = func_020fcc2c;
    param_1->unk_20c = func_020fc5d8;
    param_1->unk_208 = func_020fc54c;
    param_1->unk_204 = func_020fc538;
    param_1->unk_214 = func_020038a8(param_2, 700);
    puVar7           = (u32 *) param_1->unk_214;
    uVar5            = param_1->unk_1ec;
    func_0205ece8(acStack_50, 0x40, data_02149d54, uVar5);
    iVar3     = func_0207e0d0(acStack_50);
    puVar7[3] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d64, param_1->unk_1ec);
    iVar3     = func_0207e0d0(acStack_50);
    puVar7[4] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d74, param_1->unk_1ec);
    iVar3     = func_0207e0d0(acStack_50);
    puVar7[5] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d88, param_1->unk_1ec);
    iVar3     = func_0207e0d0(acStack_50);
    puVar7[6] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d98, param_1->unk_1ec);
    iVar3     = func_0207e0d0(acStack_50);
    puVar7[7] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149dac, param_1->unk_1ec);
    iVar3     = func_0207e0d0(acStack_50);
    puVar7[8] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149dc0, param_1->unk_1ec);
    iVar3     = func_0207e0d0(acStack_50);
    puVar7[9] = iVar3;
    func_020739e8(puVar7[6], puVar7 + 10);
    func_02073978(puVar7[7], puVar7 + 11);
    func_020739e8(puVar7[8], puVar7 + 12);
    func_02073a38(puVar7[9], puVar7 + 13);
    i = 0;
    do {
        one       = 1;
        b         = (Unk1 *) ((u8 *) puVar7 + i * 16);
        b->unk_38 = one;
        b->unk_3e = 0;
        b->unk_40 = 0;
        b->unk_42 = 0;
        b->unk_44 = 0;
        b->unk_3c = 1;
        i++;
    } while (i < 40);
    puVar7[0xae] = 0;
    *puVar7      = 0;
    func_0208aa98((s32) (s16) *puVar7);
    ((Unk2 *) puVar7)->unk_08 = -1;
}
