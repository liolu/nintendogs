/* compiler: 1.2/base */
/* func_0204c3c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0202f180(void *p);
void func_020572c8(void *a, void *b, int c, int d, int e);
void func_0203f78c(void *p, int v);
void func_020309bc(void *p, int v);
void func_0203f088(void *p);
int func_02032064(void *p, int a, int b);
int func_0203edcc(void *p, int a);
int func_0203ec64(void *p, int a);
void func_0203921c(void *p);
void func_0203f798(void *p);
int func_0205d6e4(void *p);
void func_02047c30(void *p, int v);

void func_02055664(void *param_1, void *param_2, int param_3) {
    s32 iVar2;
    s32 iVar3;
    s32 done;
    s32 t;

    if (param_2 != 0 && *(s16 *) ((u8 *) param_2 + 0xe8) == 0x27f) {
        func_0202f180(param_1);
        iVar2 = 2;
        iVar3 = 1;
    } else {
        iVar2 = 0;
        iVar3 = 0;
    }
    func_020572c8(param_1, param_2, param_3, iVar2, iVar3);
    if (param_2 != 0 && *(u16 *) ((u8 *) param_1 + 0x10a) == 0x1e) {
        t = *(s8 *) ((u8 *) param_1 + 0x88);
        func_0203f78c(param_2, (s16) t);
        func_020309bc(param_2, 8);
    }
    func_0203f088(param_1);
    if (func_02032064(param_1, 0, 1) != 0) {
        done = 1;
        goto J;
    }
    if (func_0203edcc(param_1, 0) != 0) {
        done = 1;
        goto J;
    }
    if (func_0203ec64(param_1, 0) != 0) {
        done = 1;
        goto J;
    }
    if (param_2 != 0) {
        done = 0;
        goto J;
    }
    func_0203921c(param_1);
    func_0203f798(param_1);
    done = 1;
J:
    if (done) {
        return;
    }
    if (func_0205d6e4(param_1) != 0) {
        return;
    }
    if (*(s16 *) ((u8 *) param_1 + 0xfa) != 0x19) {
        goto L26;
    }
    func_02047c30(param_1, 0x27a);
    *(u16 *) ((u8 *) param_1 + 0xfa) = 0;
    return;
L26:
    if (*(s16 *) ((u8 *) param_1 + 0xfa) != 0x1a) {
        return;
    }
    func_02047c30(param_1, 0x27b);
    *(u16 *) ((u8 *) param_1 + 0xfa) = 0;
}
