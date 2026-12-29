/* compiler: 1.2/base */
/* func_0210bf08 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 val;
    s16 timer;
} Ent;

extern u8 *data_021554e8;
extern u8 data_02149e64[];

extern void func_020edc94(int *p, s32 a, s32 b);
extern void func_020f309c(u32 a, u32 b, u32 c);
extern void func_020ecdbc(int *p, u32 a, u32 b);
extern void func_020ed564(int *p, u32 a, u32 b);
extern void func_020ed20c(int *p, u32 a, u32 b);

void func_020ecc34(int *param_1) {
    int *psw;
    Ent *e;
    int iVar3;
    u32 uVar1;
    u32 uVar2;

    e     = (Ent *) ((u8 *) param_1 + 56);
    iVar3 = 0;
    do {
        if (0 < e->timer) {
            e->timer = e->timer - 1;
            if (e->timer == 0) {
                func_020edc94(param_1, e->val, 0);
            }
        }
        iVar3 = iVar3 + 1;
        e     = e + 1;
    } while (iVar3 < 10);
    func_020f309c(2, 0xe, *(u16 *) ((u8 *) param_1 + 0x886) < 0x1e);
    *(u16 *) ((u8 *) param_1 + 0x886) = *(u16 *) ((u8 *) param_1 + 0x886) + 1;
    if (*(u16 *) ((u8 *) param_1 + 0x886) >= 60) {
        *(u16 *) ((u8 *) param_1 + 0x886) = 0;
    }
    if (*(u16 *) ((u8 *) param_1 + 0x32) != 0) {
        *(u16 *) ((u8 *) param_1 + 0x32) = *(u16 *) ((u8 *) param_1 + 0x32) - 1;
        return;
    }
    if (*(int *) (data_021554e8 + 0x34cc) == 0) {
        return;
    }
    if (*param_1 != 1) {
        return;
    }
    uVar1 = data_02149e64[0];
    uVar2 = data_02149e64[1];
    psw   = (int *) ((u8 *) param_1 + 0x8c8);
    if ((*(u16 *) (data_02149e64 + 2) & 2) == 0) {
        return;
    }
    switch (*psw) {
        case 0:
        case 1:
        case 2:
            func_020ecdbc(param_1, uVar1, uVar2);
            return;
        case 3:
        case 4:
            func_020ed564(param_1, uVar1, uVar2);
            return;
        case 5:
        case 6:
        case 7:
            func_020ed20c(param_1, uVar1, uVar2);
            return;
    }
}
