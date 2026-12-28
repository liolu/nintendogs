/* compiler: 1.2/base */
/* func_0204c3c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025808(void *p);
void func_0204d950(void *a, void *b, int c, int d, int e);
void func_02035e14(void *p, int v);
void func_02027044(void *p, int v);
void func_02035710(void *p);
int func_020286ec(void *p, int a, int b);
int func_02035454(void *p, int a);
int func_020352ec(void *p, int a);
void func_0202f8a4(void *p);
void func_02035e20(void *p);
int func_02053d6c(void *p);
void func_0203e2b8(void *p, int v);

void func_0204bcec(void *param_1, void *param_2, int param_3) {
    s32 iVar2;
    s32 iVar3;
    s32 done;
    s32 t;

    if (param_2 != 0 && *(s16 *) ((u8 *) param_2 + 0xe8) == 0x27f) {
        func_02025808(param_1);
        iVar2 = 2;
        iVar3 = 1;
    } else {
        iVar2 = 0;
        iVar3 = 0;
    }
    func_0204d950(param_1, param_2, param_3, iVar2, iVar3);
    if (param_2 != 0 && *(u16 *) ((u8 *) param_1 + 0x10a) == 0x1e) {
        t = *(s8 *) ((u8 *) param_1 + 0x88);
        func_02035e14(param_2, (s16) t);
        func_02027044(param_2, 8);
    }
    func_02035710(param_1);
    if (func_020286ec(param_1, 0, 1) != 0) {
        done = 1;
        goto J;
    }
    if (func_02035454(param_1, 0) != 0) {
        done = 1;
        goto J;
    }
    if (func_020352ec(param_1, 0) != 0) {
        done = 1;
        goto J;
    }
    if (param_2 != 0) {
        done = 0;
        goto J;
    }
    func_0202f8a4(param_1);
    func_02035e20(param_1);
    done = 1;
J:
    if (done) {
        return;
    }
    if (func_02053d6c(param_1) != 0) {
        return;
    }
    if (*(s16 *) ((u8 *) param_1 + 0xfa) != 0x19) {
        goto L26;
    }
    func_0203e2b8(param_1, 0x27a);
    *(u16 *) ((u8 *) param_1 + 0xfa) = 0;
    return;
L26:
    if (*(s16 *) ((u8 *) param_1 + 0xfa) != 0x1a) {
        return;
    }
    func_0203e2b8(param_1, 0x27b);
    *(u16 *) ((u8 *) param_1 + 0xfa) = 0;
}
