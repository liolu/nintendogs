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

extern char data_ov004_0216c26c[], data_ov004_0216c270[], data_ov004_0216c284[], data_ov004_0216c294[];
extern char data_ov004_0216c298[], data_ov004_0216c2a8[], data_ov004_0216c2ac[], data_ov004_0216c2b0[];
extern char data_ov004_0216c2c8[], data_ov004_0216c2dc[];

extern int func_0208a0fc(int, char *, char *);
extern void func_0205ebd4(char *, int, char *, char *);
extern int func_0207d86c(char *);
extern int func_0208cb54(int, int);
extern void func_0207d8c0(int);
extern int func_ov004_0216b6dc(int, int);
extern int func_ov004_0216a490(int, int);
extern void func_0208cca0(u8 *, int);

void func_ov004_0216a79c(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_0208a0fc(param_1, data_ov004_0216c26c, data_ov004_0216c270);
    func_0205ebd4(auStack_90, 64, data_ov004_0216c284, data_ov004_0216c294);
    uVar3                                          = func_0207d86c(auStack_90);
    uVar3                                          = func_0208cb54(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_0216c304))->unk_10 = uVar3;
    func_0205ebd4(auStack_90, 64, data_ov004_0216c298, data_ov004_0216c2a8);
    uVar3                                          = func_0207d86c(auStack_90);
    uVar3                                          = func_0208cb54(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_0216c304))->unk_14 = uVar3;
    func_0207d8c0(uVar2);
    uVar3 = func_0208a0fc(param_1, data_ov004_0216c2ac, data_ov004_0216c2b0);
    func_0205ebd4(auStack_50, 64, data_ov004_0216c2c8, data_ov004_0216c2dc);
    uVar2                                          = func_0207d86c(auStack_50);
    uVar2                                          = func_0208cb54(param_1, uVar2);
    ((Obj *) ((u8 *) data_ov004_0216c304))->unk_18 = uVar2;
    func_0207d8c0(uVar3);
    *(u32 *) data_ov004_0216c304 = func_ov004_0216b6dc(param_1, ((Obj *) ((u8 *) data_ov004_0216c304))->unk_10);
    func_0208cca0(((u8 *) data_ov004_0216c304) + 0x1c, *(u32 *) ((u8 *) data_ov004_0216c304));
    ((Obj *) ((u8 *) data_ov004_0216c304))->unk_04 =
        func_ov004_0216a490(param_1, ((Obj *) ((u8 *) data_ov004_0216c304))->unk_18);
    func_0208cca0(((u8 *) data_ov004_0216c304) + 0x1c, ((Obj *) ((u8 *) data_ov004_0216c304))->unk_04);
    ((Obj *) ((u8 *) data_ov004_0216c304))->unk_08 =
        func_ov004_0216b6dc(param_1, ((Obj *) ((u8 *) data_ov004_0216c304))->unk_14);
    func_0208cca0(((u8 *) data_ov004_0216c304) + 0x1c, ((Obj *) ((u8 *) data_ov004_0216c304))->unk_08);
    ((Obj *) ((u8 *) data_ov004_0216c304))->unk_0c =
        func_ov004_0216a490(param_1, ((Obj *) ((u8 *) data_ov004_0216c304))->unk_18);
    func_0208cca0(((u8 *) data_ov004_0216c304) + 0x1c, ((Obj *) ((u8 *) data_ov004_0216c304))->unk_0c);
}
