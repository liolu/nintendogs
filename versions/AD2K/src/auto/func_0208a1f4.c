/* compiler: 1.2/base */
/* func_0208a204 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3e];
    s16 unk_3e;
    u8 unk_40[0x2];
    s16 unk_42;
} Obj;

typedef struct Four {
    u32 w[4];
} Four;

typedef struct Three {
    u32 w[3];
} Three;

extern u32 *func_020869ec(int *p, int n);
extern void func_02001958(void);
extern int func_020018ac(s16 *p);
extern void func_02001764(s16 *p);
extern void func_02001588(int a, int b);
extern void func_020011d0(int a);
extern void func_020011bc(int a);
extern int func_02068e6c(u32 *a, u32 *b);

u32 *func_0208a1f4(int *param_1) {
    u32 *puVar2;
    int iVar3;
    s16 asStack_18[6];

    puVar2 = func_020869ec(param_1, 0x44);
    func_02001958();
    iVar3 = func_020018ac(asStack_18);
    if (iVar3 != 0) {
        func_02001764(asStack_18);
    }
    func_02001588(3, 0x1e);
    func_020011d0(8);
    func_020011bc(8);
    puVar2[0] = 0;
    puVar2[1] = 1;
    puVar2[2] = 1;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    do {
        iVar3 = func_02068e6c(puVar2, puVar2 + 4);
    } while (iVar3 != 0);
    *(Four *) (puVar2 + 7)   = *(Four *) puVar2;
    *(Three *) (puVar2 + 11) = *(Three *) (puVar2 + 4);
    puVar2[14]               = 0;
    *(s16 *) (puVar2 + 15)   = 0;
    ((Obj *) puVar2)->unk_3e = 0;
    *(s16 *) (puVar2 + 16)   = 0;
    ((Obj *) puVar2)->unk_42 = 3;
    data_0215af9c            = puVar2;
    return puVar2;
}
