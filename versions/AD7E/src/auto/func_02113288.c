/* compiler: 1.2/base */
/* func_0209c33c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
} Obj;

extern u8 data_0215ba8c[];
extern u8 data_0212bfe4[];

typedef struct {
    u8 unk_00[0x26];
    u16 f26;
    u8 pad1[0x50 - 0x28];
    s32 a[3];
    s32 b[3];
    s32 c[3];
    s32 d[3];
} OB;

typedef struct {
    s32 n;
    struct {
        s32 v;
        s32 key;
    } e[1];
} LS;

extern void func_02112fd0(OB *p, s32 v);
extern void func_02119cec(OB *p);
extern void func_0211288c(OB *p, s32 *q);

void func_02113288(OB *param_1, s32 *param_2, s32 *param_3, u16 param_4) {
    LS *piVar5;
    s32 iVar4;
    u32 uVar3;
    s32 iVar2;

    uVar3        = ((Obj *) data_0215ba8c)->unk_1a;
    param_1->f26 = param_4;
    piVar5       = *(LS **) ((u16) param_1->a[uVar3] * 0x18 + data_0212bfe4 + uVar3 * 4 + 0xc);
    if (piVar5 != 0) {
        iVar2 = param_1->c[uVar3];
        if (iVar2 == 0x7fffffff) {
            if (param_1->d[uVar3] == 0) {
                iVar4 = 0;
                if (param_3[uVar3] > piVar5->e[0].key) {
                    do {
                        iVar4 = iVar4 + 1;
                        if (piVar5->n - 1 < iVar4) {
                            break;
                        }
                    } while (param_3[uVar3] > piVar5->e[iVar4].key);
                }
            } else {
                iVar4 = piVar5->n - 1;
                if (param_3[uVar3] < piVar5->e[iVar4].key) {
                    do {
                        iVar4 = iVar4 - 1;
                        if (iVar4 < 0) {
                            break;
                        }
                    } while (param_3[uVar3] < piVar5->e[iVar4].key);
                }
            }
        } else {
            iVar4 = param_1->b[uVar3];
            if (param_1->d[uVar3] == 0) {
                if ((param_3[uVar3] < iVar2) && (iVar4 != 0)) {
                    if (iVar4 < piVar5->n) {
                        do {
                            func_02112fd0(param_1, piVar5->e[iVar4].v);
                            iVar4 = iVar4 + 1;
                        } while (iVar4 < piVar5->n);
                    }
                    iVar4 = 0;
                }
                if ((iVar4 < piVar5->n) && (param_3[uVar3] > piVar5->e[iVar4].key)) {
                    do {
                        func_02112fd0(param_1, piVar5->e[iVar4].v);
                        iVar4 = iVar4 + 1;
                        if (piVar5->n - 1 < iVar4) {
                            break;
                        }
                    } while (param_3[uVar3] > piVar5->e[iVar4].key);
                }
            } else {
                if ((param_3[uVar3] > iVar2) && (iVar4 != piVar5->n - 1)) {
                    for (; iVar4 >= 0; iVar4 = iVar4 - 1) {
                        func_02112fd0(param_1, piVar5->e[iVar4].v);
                    }
                    iVar4 = piVar5->n - 1;
                }
                if ((iVar4 >= 0) && (param_3[uVar3] < piVar5->e[iVar4].key)) {
                    do {
                        func_02112fd0(param_1, piVar5->e[iVar4].v);
                        iVar4 = iVar4 - 1;
                        if (iVar4 < 0) {
                            break;
                        }
                    } while (param_3[uVar3] < piVar5->e[iVar4].key);
                }
            }
        }
        param_1->b[uVar3] = iVar4;
        param_1->c[uVar3] = param_3[uVar3];
    }
    func_02119cec(param_1);
    func_0211288c(param_1, param_2);
}
