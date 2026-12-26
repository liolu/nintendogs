/* compiler: 1.2/b56 */
/* func_ov019_0215da68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    u8 unk_1e[0x2a];
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5c;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
} Obj;
extern s32 func_ov019_0215f240(void);
extern void func_02066fe4(u32 *a, u32 *b);
extern void func_01ff810c(u32 *a, u32 *b, u32 *c);
extern void func_01ff8058(u32 *a, u32 *b, u32 *c);
void func_ov019_0215bb08(Obj *param_1) {
    s16 sVar1;
    s32 iVar2;
    Unk1 *iVar3;
    u32 aiStack_18[3];
    iVar3 = (Unk1 *) ((s32) ((s16) (param_1->unk_1c - 1)));
    if ((s32) iVar3 < 0 || (s32) iVar3 >= 50) {
        iVar3 = (Unk1 *) 0;
    } else {
        iVar2 = func_ov019_0215f240();
        iVar3 = (Unk1 *) (*(s32 *) (iVar2 + (s32) iVar3 * 4 + 4));
    }
    if ((s32) iVar3 != 0) {
        if ((s32) iVar3 != 0) {
            sVar1 = iVar3->unk_24;
        } else {
            sVar1 = -1;
        }
        if (sVar1 == 9) {
            param_1->unk_48 = 0x1000;
            param_1->unk_4c = 0;
            param_1->unk_50 = 0;
            param_1->unk_54 = 0;
            param_1->unk_58 = 0;
            param_1->unk_5c = 0x1000;
            param_1->unk_60 = 0;
            param_1->unk_64  = 0xfffff000;
            param_1->unk_68 = 0;
            func_02066fe4((u32 *) ((u8 *) param_1 + 0x48), (u32 *) ((u8 *) param_1 + 0x48));
            func_01ff810c((u32 *) ((u8 *) param_1 + 0x48), (u32 *) ((s32) iVar3 + 0x48), (u32 *) ((u8 *) param_1 + 0x48));
            aiStack_18[0] = 0;
            aiStack_18[1] = 0x1000;
            aiStack_18[2] = 0x802;
            func_01ff8058(aiStack_18, (u32 *) ((u8 *) param_1 + 0x48), (u32 *) ((u8 *) param_1 + 0x3c));
            return;
        }
        return;
    }
}
