/* compiler: 1.2/base */
/* func_02007140 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 *func_02003928(int *p, int n);
extern void func_02001954(void);
extern int func_020018a8(s16 *p);
extern void func_02001760(s16 *p);
extern void func_02001584(int a, int b);
extern void func_020011cc(int a);
extern void func_020011b8(int a);
extern int func_0206de0c(u32 *a, u32 *b);

u32 *func_02007130(int *param_1) {
    u32 *puVar2;
    int iVar3;
    s16 asStack_18[6];

    puVar2 = func_02003928(param_1, 0x44);
    func_02001954();
    iVar3 = func_020018a8(asStack_18);
    if (iVar3 != 0) {
        func_02001760(asStack_18);
    }
    func_02001584(3, 0x1e);
    func_020011cc(8);
    func_020011b8(8);
    puVar2[0] = 0;
    puVar2[1] = 1;
    puVar2[2] = 1;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    do {
        iVar3 = func_0206de0c(puVar2, puVar2 + 4);
    } while (iVar3 != 0);
    *(Four *) (puVar2 + 7)   = *(Four *) puVar2;
    *(Three *) (puVar2 + 11) = *(Three *) (puVar2 + 4);
    puVar2[14]               = 0;
    *(s16 *) (puVar2 + 15)   = 0;
    ((Obj *) puVar2)->unk_3e = 0;
    *(s16 *) (puVar2 + 16)   = 0;
    ((Obj *) puVar2)->unk_42 = 3;
    data_0214f854            = puVar2;
    return puVar2;
}
