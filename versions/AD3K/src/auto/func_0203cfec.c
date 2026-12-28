/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_0203d30c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213e694[];

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u16 unk_8a;
} Unk1;

typedef struct {
    u8 unk_00[0x741c];
    s32 unk_741c;
} Obj;

extern u8 *func_02090300(s32 *a, s32 b, s32 c);
extern void func_01ffdabc(s32 *out, s32 a, s32 b);
extern void func_01ffdadc(s32 *out, s32 a, s32 b);
extern void func_01ffdaf8(s32 *out, s32 a, s32 b);
extern void func_01ffdbc8(s32 *dst, s32 *a, s32 *b);
extern void func_02090020(u8 *p, s32 b);
extern void func_0209000c(u8 *p, s32 b);
extern void func_0208fff8(u8 *p, s32 b);
extern void func_0208ffe4(u8 *p, s32 b);
extern void func_0208ffd0(u8 *p, s32 b);
extern void func_0209024c(u8 *p, s32 *a, s32 b);
extern void func_0208fd44(u8 *p, void *b);
extern void func_020395c4(void);

u8 *func_0203cfec(s32 *param_1) {
    s32 iVar8;
    Unk2 *iVar7;
    s32 *puVar6;
    s32 *puVar5;
    s32 iVar1;
    s32 iVar3;
    Unk1 *puVar4;
    s32 auStack_b8[12];
    s32 aiStack_88[12];
    s32 aiStack_58[13];

    puVar4         = (Unk1 *) (func_02090300(param_1, 0x11c, ((Obj *) ((u8 *) data_02151e84))->unk_741c));
    puVar6         = (s32 *) ((u8 *) puVar4 + 0x8c);
    iVar8          = 0;
    puVar4->unk_88 = -1;
    iVar3          = (s32) data_02128a88;
    puVar4->unk_8a = 0;
    puVar5         = puVar6;
    do {
        if (iVar8 < 0 || iVar8 >= 3) {
            iVar7 = (Unk2 *) 0;
        } else {
            iVar7 = (Unk2 *) (*(s32 *) (((u8 *) data_02151e84) + iVar8 * 4 + 0x54));
        }
        if ((s32) iVar7 != 0) {
            iVar1 = (s32) (u32) * (u16 *) (data_0213e694 + (u32) *iVar7->unk_9e8 * 100 + 0x28) >> 4;
            func_01ffdabc(auStack_b8, data_02128a88[iVar1 * 2], data_02128a88[iVar1 * 2 + 1]);
            iVar1 = (s32) (u32) * (u16 *) (data_0213e694 + (u32) *iVar7->unk_9e8 * 100 + 0x2a) >> 4;
            func_01ffdadc(aiStack_88, data_02128a88[iVar1 * 2], data_02128a88[iVar1 * 2 + 1]);
            iVar7 = (Unk2 *) ((s32) (u32) * (u16 *) (data_0213e694 + (u32) *iVar7->unk_9e8 * 100 + 0x2c) >> 4);
            func_01ffdaf8(aiStack_58, data_02128a88[(s32) iVar7 * 2], data_02128a88[(s32) iVar7 * 2 + 1]);
            func_01ffdbc8(aiStack_88, auStack_b8, puVar6);
            func_01ffdbc8(aiStack_58, puVar5, puVar6);
        }
        iVar8  = (s32) ((s8) (iVar8 + 1));
        puVar6 = puVar6 + 12;
        puVar5 = puVar5 + 12;
    } while (iVar8 < 3);
    func_02090020((u8 *) puVar4, 0x5294);
    func_0209000c((u8 *) puVar4, 0);
    func_0208fff8((u8 *) puVar4, 0);
    func_0208ffe4((u8 *) puVar4, 0x4210);
    func_0208ffd0((u8 *) puVar4, 3);
    func_0209024c((u8 *) puVar4, param_1, 1);
    func_0208fd44((u8 *) puVar4, (void *) func_020395c4);
    return (u8 *) puVar4;
}
