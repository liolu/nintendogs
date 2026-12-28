/* compiler: 1.2/base */
/* func_ov003_0216e7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern char data_ov003_0216bd7c[], data_ov003_0216bd80[], data_ov003_0216bd94[], data_ov003_0216bda4[];
extern char data_ov003_0216bda8[], data_ov003_0216bdb8[], data_ov003_0216bdbc[], data_ov003_0216bdc0[];
extern char data_ov003_0216bdd8[], data_ov003_0216bdec[];

extern int func_020c234c(int, char *, char *);
extern void func_0205e950(char *, int, char *, char *);
extern int func_0207e718(char *);
extern int func_020c4da4(int, int);
extern void func_0207e76c(int);
extern int func_ov003_0216b218(int, int);
extern int func_ov003_02169fcc(int, int);
extern void func_020c4ef0(u8 *, int);

void func_ov003_0216a2d8(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_020c234c(param_1, data_ov003_0216bd7c, data_ov003_0216bd80);
    func_0205e950(auStack_90, 64, data_ov003_0216bd94, data_ov003_0216bda4);
    uVar3                                          = func_0207e718(auStack_90);
    uVar3                                          = func_020c4da4(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov003_0216be24))->unk_10 = uVar3;
    func_0205e950(auStack_90, 64, data_ov003_0216bda8, data_ov003_0216bdb8);
    uVar3                                          = func_0207e718(auStack_90);
    uVar3                                          = func_020c4da4(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov003_0216be24))->unk_14 = uVar3;
    func_0207e76c(uVar2);
    uVar3 = func_020c234c(param_1, data_ov003_0216bdbc, data_ov003_0216bdc0);
    func_0205e950(auStack_50, 64, data_ov003_0216bdd8, data_ov003_0216bdec);
    uVar2                                          = func_0207e718(auStack_50);
    uVar2                                          = func_020c4da4(param_1, uVar2);
    ((Obj *) ((u8 *) data_ov003_0216be24))->unk_18 = uVar2;
    func_0207e76c(uVar3);
    *(u32 *) data_ov003_0216be24 = func_ov003_0216b218(param_1, ((Obj *) ((u8 *) data_ov003_0216be24))->unk_10);
    func_020c4ef0(((u8 *) data_ov003_0216be24) + 0x1c, *(u32 *) ((u8 *) data_ov003_0216be24));
    ((Obj *) ((u8 *) data_ov003_0216be24))->unk_04 =
        func_ov003_02169fcc(param_1, ((Obj *) ((u8 *) data_ov003_0216be24))->unk_18);
    func_020c4ef0(((u8 *) data_ov003_0216be24) + 0x1c, ((Obj *) ((u8 *) data_ov003_0216be24))->unk_04);
    ((Obj *) ((u8 *) data_ov003_0216be24))->unk_08 =
        func_ov003_0216b218(param_1, ((Obj *) ((u8 *) data_ov003_0216be24))->unk_14);
    func_020c4ef0(((u8 *) data_ov003_0216be24) + 0x1c, ((Obj *) ((u8 *) data_ov003_0216be24))->unk_08);
    ((Obj *) ((u8 *) data_ov003_0216be24))->unk_0c =
        func_ov003_02169fcc(param_1, ((Obj *) ((u8 *) data_ov003_0216be24))->unk_18);
    func_020c4ef0(((u8 *) data_ov003_0216be24) + 0x1c, ((Obj *) ((u8 *) data_ov003_0216be24))->unk_0c);
}
