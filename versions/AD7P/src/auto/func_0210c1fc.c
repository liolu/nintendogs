/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0210bf08 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 val;
    s16 timer;
} Ent;

extern u8 *data_0215bd78;
extern u8 data_0214f828[];

extern void func_0210d788(int *p, s32 a, s32 b);
extern void func_02112ea4(u32 a, u32 b, u32 c);
extern void func_0210c4b4(int *p, u32 a, u32 b);
extern void func_0210ce48(int *p, u32 a, u32 b);
extern void func_0210c984(int *p, u32 a, u32 b);

extern void func_0210e028(int *, int, int);

void func_0210c1fc(int *param_1) {
    int *psw;
    Ent *e;
    int iVar3;
    u32 uVar1;
    u32 uVar2;

    if (param_1[0x22c] != 0) {
        param_1[0x22c] = 0;
        func_0210e028(param_1, param_1[0x22d], param_1[0x22e]);
    }
    e     = (Ent *) ((u8 *) param_1 + 56);
    iVar3 = 0;
    do {
        if (0 < e->timer) {
            e->timer = e->timer - 1;
            if (e->timer == 0) {
                func_0210d788(param_1, e->val, 0);
            }
        }
        iVar3 = iVar3 + 1;
        e     = e + 1;
    } while (iVar3 < 10);
    func_02112ea4(2, 0xe, *(u16 *) ((u8 *) param_1 + 0x88a) < 0x1e);
    *(u16 *) ((u8 *) param_1 + 0x88a) = *(u16 *) ((u8 *) param_1 + 0x88a) + 1;
    if (*(u16 *) ((u8 *) param_1 + 0x88a) >= 60) {
        *(u16 *) ((u8 *) param_1 + 0x88a) = 0;
    }
    if (*(u16 *) ((u8 *) param_1 + 0x30) != 0) {
        *(u16 *) ((u8 *) param_1 + 0x30) = *(u16 *) ((u8 *) param_1 + 0x30) - 1;
        return;
    }
    if (*(int *) (data_0215bd78 + 0x4864) == 0) {
        return;
    }
    if (*param_1 != 1) {
        return;
    }
    uVar1 = data_0214f828[0];
    uVar2 = data_0214f828[1];
    psw   = (int *) ((u8 *) param_1 + 0x1c5c);
    if ((*(u16 *) (data_0214f828 + 2) & 2) == 0) {
        return;
    }
    switch (*psw) {
        case 0:
        case 1:
        case 2:
            func_0210c4b4(param_1, uVar1, uVar2);
            return;
        case 3:
        case 4:
            func_0210ce48(param_1, uVar1, uVar2);
            return;
        case 5:
        case 6:
        case 7:
            func_0210c984(param_1, uVar1, uVar2);
            return;
    }
}
