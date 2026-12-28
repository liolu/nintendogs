/* compiler: 1.2/b56 */
/* func_ov019_0215d490 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

typedef struct {
    u32 w[12];
} T12;

extern int func_ov019_0215f260(void);
extern void func_02066fe4(u32 a, u32 b);
extern void func_01ff810c(int *a, u32 *b, u32 *c);
extern void func_01ff8058(int *a, int *b, u32 *c);

void func_ov019_0215b530(int param_1) {
    Obj *p = (Obj *) ((u8 *) param_1);
    s16 sVar1;
    int iVar2;
    Unk1 *iVar3;
    int aiStack_18[3];

    iVar3 = (Unk1 *) ((s16) (p->unk_1c - 4));
    if (((int) iVar3 < 0) || ((int) iVar3 >= 0x32)) {
        iVar3 = (Unk1 *) 0;
    } else {
        iVar2 = func_ov019_0215f260();
        iVar3 = (Unk1 *) (*(int *) (iVar2 + (int) iVar3 * 4 + 4));
    }
    if ((int) iVar3 != 0) {
        if ((int) iVar3 != 0) {
            sVar1 = iVar3->unk_24;
        } else {
            sVar1 = -1;
        }
        if (sVar1 == 9) {
            if ((int) iVar3 != 0) {
                *(T12 *) ((u8 *) p + 0x48) = *(T12 *) ((int) iVar3 + 0x48);
            }
            p->unk_48 = 0x1000;
            p->unk_4c = 0;
            p->unk_50 = 0;
            p->unk_54 = 0;
            p->unk_58 = 0;
            p->unk_5c = 0x1000;
            p->unk_60 = 0;
            p->unk_64 = 0xfffff000;
            p->unk_68 = 0;
            func_02066fe4((u32) ((u8 *) p + 0x48), (u32) ((u8 *) p + 0x48));
            func_01ff810c((int *) ((u8 *) p + 0x48), (u32 *) ((int) iVar3 + 0x48), (u32 *) ((u8 *) p + 0x48));
            aiStack_18[0] = 0;
            aiStack_18[1] = 0x1000;
            aiStack_18[2] = 0;
            func_01ff8058(aiStack_18, (int *) ((u8 *) p + 0x48), (u32 *) ((u8 *) p + 0x3c));
            return;
        }
        return;
    }
}
