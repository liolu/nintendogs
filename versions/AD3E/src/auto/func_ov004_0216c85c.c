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

extern char data_ov004_0216e32c[], data_ov004_0216e330[], data_ov004_0216e344[], data_ov004_0216e354[];
extern char data_ov004_0216e358[], data_ov004_0216e368[], data_ov004_0216e36c[], data_ov004_0216e370[];
extern char data_ov004_0216e388[], data_ov004_0216e39c[];

extern int func_020c78f4(int, char *, char *);
extern void func_0205ece8(char *, int, char *, char *);
extern int func_0207e0d0(char *);
extern int func_020ca3a8(int, int);
extern void func_0207e124(int);
extern int func_ov004_0216d79c(int, int);
extern int func_ov004_0216c550(int, int);
extern void func_020ca4f4(u8 *, int);

void func_ov004_0216c85c(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_020c78f4(param_1, data_ov004_0216e32c, data_ov004_0216e330);
    func_0205ece8(auStack_90, 64, data_ov004_0216e344, data_ov004_0216e354);
    uVar3                                          = func_0207e0d0(auStack_90);
    uVar3                                          = func_020ca3a8(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_10 = uVar3;
    func_0205ece8(auStack_90, 64, data_ov004_0216e358, data_ov004_0216e368);
    uVar3                                          = func_0207e0d0(auStack_90);
    uVar3                                          = func_020ca3a8(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_14 = uVar3;
    func_0207e124(uVar2);
    uVar3 = func_020c78f4(param_1, data_ov004_0216e36c, data_ov004_0216e370);
    func_0205ece8(auStack_50, 64, data_ov004_0216e388, data_ov004_0216e39c);
    uVar2                                          = func_0207e0d0(auStack_50);
    uVar2                                          = func_020ca3a8(param_1, uVar2);
    ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_18 = uVar2;
    func_0207e124(uVar3);
    *(u32 *) data_ov004_0216e3c4 = func_ov004_0216d79c(param_1, ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_10);
    func_020ca4f4(((u8 *) data_ov004_0216e3c4) + 0x1c, *(u32 *) ((u8 *) data_ov004_0216e3c4));
    ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_04 =
        func_ov004_0216c550(param_1, ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_18);
    func_020ca4f4(((u8 *) data_ov004_0216e3c4) + 0x1c, ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_04);
    ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_08 =
        func_ov004_0216d79c(param_1, ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_14);
    func_020ca4f4(((u8 *) data_ov004_0216e3c4) + 0x1c, ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_08);
    ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_0c =
        func_ov004_0216c550(param_1, ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_18);
    func_020ca4f4(((u8 *) data_ov004_0216e3c4) + 0x1c, ((Obj *) ((u8 *) data_ov004_0216e3c4))->unk_0c);
}
