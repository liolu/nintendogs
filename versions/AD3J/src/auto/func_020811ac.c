/* compiler: 1.2/base */
/* func_020d25c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

extern s32 func_0204dfbc(u32 a);
extern void func_0206d8f8(u32 a);
extern s32 func_0206c038(void);
extern s32 func_0206c0b8(void);
extern void func_02080ce4(u8 *p);
extern void func_0207e5d8(u8 *p, u32 a, s32 b, u32 c);
extern void func_02080a94(u8 *p);
extern void func_0207e5a8(u8 *p, u32 a);

void func_020811ac(u8 *param_1) {
    s16 *psVar3;
    s32 iVar2;

    psVar3 = (s16 *) (param_1 + 0x60);
    func_0204dfbc(0);
    func_0206d8f8(1);
    iVar2 = func_0206c038();
    if (iVar2 != 0) {
        *psVar3                   = 1;
        ((Obj *) param_1)->unk_6c = 0;
    } else if (((Obj *) param_1)->unk_6c == 1) {
        *psVar3 = 0;
    } else {
        iVar2 = func_0206c0b8();
        if (iVar2 != 0) {
            *psVar3 = 1;
        } else {
            *psVar3 = 2;
        }
    }
    if (*psVar3 != psVar3[1]) {
        psVar3[2] = psVar3[1];
        psVar3[1] = *psVar3;
        if (psVar3[1] == 0) {
            goto after;
        }
        if (psVar3[1] == 1) {
            goto case1;
        }
        if (psVar3[1] != 2) {
            goto after;
        }
        goto case2;
    }
    goto after;
case1:
    func_02080ce4(param_1);
    goto after;
case2:
    func_0207e5d8(param_1, 2, -1, 0);
after:
    switch (psVar3[1]) {
        case 0:
            break;
        case 1:
            func_02080a94(param_1);
            break;
        case 2:
            break;
    }
after2:
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15 != 1) {
        return;
    }
    func_0207e5a8(param_1, 1);
}
