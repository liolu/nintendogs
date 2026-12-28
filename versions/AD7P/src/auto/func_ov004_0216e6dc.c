/* compiler: 1.2/base */
/* func_ov004_0216e7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern char data_ov004_021701ac[], data_ov004_021701b0[], data_ov004_021701c4[], data_ov004_021701d4[];
extern char data_ov004_021701d8[], data_ov004_021701e8[], data_ov004_021701ec[], data_ov004_021701f0[];
extern char data_ov004_02170208[], data_ov004_0217021c[];

extern int func_0208c674(int, char *, char *);
extern void func_0205f0c0(char *, int, char *, char *);
extern int func_0207e638(char *);
extern int func_0208f390(int, int);
extern void func_0207e68c(int);
extern int func_ov004_0216f61c(int, int);
extern int func_ov004_0216e3d0(int, int);
extern void func_0208f4dc(u8 *, int);

void func_ov004_0216e6dc(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_0208c674(param_1, data_ov004_021701ac, data_ov004_021701b0);
    func_0205f0c0(auStack_90, 64, data_ov004_021701c4, data_ov004_021701d4);
    uVar3                                          = func_0207e638(auStack_90);
    uVar3                                          = func_0208f390(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_02170244))->unk_10 = uVar3;
    func_0205f0c0(auStack_90, 64, data_ov004_021701d8, data_ov004_021701e8);
    uVar3                                          = func_0207e638(auStack_90);
    uVar3                                          = func_0208f390(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_02170244))->unk_14 = uVar3;
    func_0207e68c(uVar2);
    uVar3 = func_0208c674(param_1, data_ov004_021701ec, data_ov004_021701f0);
    func_0205f0c0(auStack_50, 64, data_ov004_02170208, data_ov004_0217021c);
    uVar2                                          = func_0207e638(auStack_50);
    uVar2                                          = func_0208f390(param_1, uVar2);
    ((Obj *) ((u8 *) data_ov004_02170244))->unk_18 = uVar2;
    func_0207e68c(uVar3);
    *(u32 *) data_ov004_02170244 = func_ov004_0216f61c(param_1, ((Obj *) ((u8 *) data_ov004_02170244))->unk_10);
    func_0208f4dc(((u8 *) data_ov004_02170244) + 0x1c, *(u32 *) ((u8 *) data_ov004_02170244));
    ((Obj *) ((u8 *) data_ov004_02170244))->unk_04 =
        func_ov004_0216e3d0(param_1, ((Obj *) ((u8 *) data_ov004_02170244))->unk_18);
    func_0208f4dc(((u8 *) data_ov004_02170244) + 0x1c, ((Obj *) ((u8 *) data_ov004_02170244))->unk_04);
    ((Obj *) ((u8 *) data_ov004_02170244))->unk_08 =
        func_ov004_0216f61c(param_1, ((Obj *) ((u8 *) data_ov004_02170244))->unk_14);
    func_0208f4dc(((u8 *) data_ov004_02170244) + 0x1c, ((Obj *) ((u8 *) data_ov004_02170244))->unk_08);
    ((Obj *) ((u8 *) data_ov004_02170244))->unk_0c =
        func_ov004_0216e3d0(param_1, ((Obj *) ((u8 *) data_ov004_02170244))->unk_18);
    func_0208f4dc(((u8 *) data_ov004_02170244) + 0x1c, ((Obj *) ((u8 *) data_ov004_02170244))->unk_0c);
}
