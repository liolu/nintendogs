/* compiler: 1.2/base */
/* func_ov004_0216e7bc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;

extern char data_ov004_021700ec[], data_ov004_021700f0[], data_ov004_02170104[], data_ov004_02170114[];
extern char data_ov004_02170118[], data_ov004_02170128[], data_ov004_0217012c[], data_ov004_02170130[];
extern char data_ov004_02170148[], data_ov004_0217015c[];

extern int func_0208c4d8(int, char *, char *);
extern void func_0205f050(char *, int, char *, char *);
extern int func_0207e5f0(char *);
extern int func_0208f1f4(int, int);
extern void func_0207e644(int);
extern int func_ov004_0216f55c(int, int);
extern int func_ov004_0216e310(int, int);
extern void func_0208f340(u8 *, int);

void func_ov004_0216e61c(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_0208c4d8(param_1, data_ov004_021700ec, data_ov004_021700f0);
    func_0205f050(auStack_90, 64, data_ov004_02170104, data_ov004_02170114);
    uVar3                                          = func_0207e5f0(auStack_90);
    uVar3                                          = func_0208f1f4(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_02170184))->unk_10 = uVar3;
    func_0205f050(auStack_90, 64, data_ov004_02170118, data_ov004_02170128);
    uVar3                                          = func_0207e5f0(auStack_90);
    uVar3                                          = func_0208f1f4(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_02170184))->unk_14 = uVar3;
    func_0207e644(uVar2);
    uVar3 = func_0208c4d8(param_1, data_ov004_0217012c, data_ov004_02170130);
    func_0205f050(auStack_50, 64, data_ov004_02170148, data_ov004_0217015c);
    uVar2                                          = func_0207e5f0(auStack_50);
    uVar2                                          = func_0208f1f4(param_1, uVar2);
    ((Obj *) ((u8 *) data_ov004_02170184))->unk_18 = uVar2;
    func_0207e644(uVar3);
    *(u32 *) data_ov004_02170184 = func_ov004_0216f55c(param_1, ((Obj *) ((u8 *) data_ov004_02170184))->unk_10);
    func_0208f340(((u8 *) data_ov004_02170184) + 0x1c, *(u32 *) ((u8 *) data_ov004_02170184));
    ((Obj *) ((u8 *) data_ov004_02170184))->unk_04 =
        func_ov004_0216e310(param_1, ((Obj *) ((u8 *) data_ov004_02170184))->unk_18);
    func_0208f340(((u8 *) data_ov004_02170184) + 0x1c, ((Obj *) ((u8 *) data_ov004_02170184))->unk_04);
    ((Obj *) ((u8 *) data_ov004_02170184))->unk_08 =
        func_ov004_0216f55c(param_1, ((Obj *) ((u8 *) data_ov004_02170184))->unk_14);
    func_0208f340(((u8 *) data_ov004_02170184) + 0x1c, ((Obj *) ((u8 *) data_ov004_02170184))->unk_08);
    ((Obj *) ((u8 *) data_ov004_02170184))->unk_0c =
        func_ov004_0216e310(param_1, ((Obj *) ((u8 *) data_ov004_02170184))->unk_18);
    func_0208f340(((u8 *) data_ov004_02170184) + 0x1c, ((Obj *) ((u8 *) data_ov004_02170184))->unk_0c);
}
