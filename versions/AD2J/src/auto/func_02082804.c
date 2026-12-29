/* compiler: 1.2/base */
/* func_020d38cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0206b8f0(void);
extern s16 func_020780a4(int v);
extern void func_02078bb0(void *p, int v);

void func_02082804(int *param_1) {
    u8 *p = (u8 *) param_1;

    if (func_0206b8f0() == 9) {
        *(int *) p = 0;
        switch (*(int *) (p)) {
            case 0:
                *(s16 *) ((p) + 4) = 0;
                return;
            case 1:
                *(s16 *) ((p) + 92) = func_020780a4(-1);
                return;
            case 2:
                *(s16 *) ((p) + 92) = func_020780a4(-1);
                func_02078bb0((p) + 8, *(s16 *) ((p) + 92));
                *(int *) ((p) + 0x58) = 0;
                return;
        }
        return;
    }
    if (func_0206b8f0() != 10) {
        return;
    }
    *(int *) p = 2;
    switch (*(int *) (p)) {
        case 0:
            *(s16 *) ((p) + 4) = 0;
            return;
        case 1:
            *(s16 *) ((p) + 92) = func_020780a4(-1);
            return;
        case 2:
            *(s16 *) ((p) + 92) = func_020780a4(-1);
            func_02078bb0((p) + 8, *(s16 *) ((p) + 92));
            *(int *) ((p) + 0x58) = 0;
            return;
    }
    return;
}
